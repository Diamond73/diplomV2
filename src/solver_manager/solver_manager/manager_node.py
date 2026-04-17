#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from action_interfaces.srv import SwitchSolver
import subprocess
import signal
import os
import time

class SolverManager(Node):
    def __init__(self):
        super().__init__('solver_manager')
        
        # Храним процессы и типы
        # Ключи: 6 для IK, 7 для FK
        self.processes = {
            6: {"proc": None, "exe": None},
            7: {"proc": None, "exe": None}
        }
        
        self.srv = self.create_service(
            SwitchSolver, 
            'switch_solver', 
            self.handle_switch_request
        )

        # Таймер для автоматической очистки зомби-процессов
        self.zombie_timer = self.create_timer(1.0, self._cleanup_zombies)
        
        self.get_logger().info('Solver Manager: Оптимизированная очистка зомби и быстрый запуск активны.')

    def _cleanup_zombies(self):
        for s_type in [6, 7]:
            proc = self.processes[s_type]["proc"]
            if proc is not None:
                # poll() возвращает None, если процесс еще живет
                # и return_code, если он завершился
                if proc.poll() is not None:
                    self.get_logger().info(f"Подбираю зомби типа {s_type} (PID {proc.pid})")
                    proc.wait() # Теперь это безопасно и мгновенно
                    self.processes[s_type]["proc"] = None
                    self.processes[s_type]["exe"] = None


    def handle_switch_request(self, request, response):
        pkg = request.package_name
        exe = request.executable_name
        s_type = request.type 
        
        if s_type not in [6, 7]:
            response.success = False
            response.message = f"Неверный тип: {s_type}"
            return response

        name_label = "IK" if s_type == 6 else "FK"
        self.get_logger().info(f'Запрос на замену {name_label}: {pkg}/{exe}')
        
        try:
            # 1. Остановка старого процесса этого типа
            if self.processes[s_type]["proc"]:
                if self.processes[s_type]["exe"] == exe:
                    # Проверяем, не упал ли он уже
                    if self.processes[s_type]["proc"].poll() is None:
                        response.success = True
                        response.active_solver = exe
                        return response
                
                self._stop_solver(s_type)

            # 2. Быстрый запуск
            # Используем start_new_session для управления всей группой (ros2 run запускает цепочку)
            binary_path = f"/workspace/NewManArch/install/{pkg}/lib/{pkg}/{exe}"

            proc = subprocess.Popen(
                [binary_path], # Запускаем напрямую бинарник
                start_new_session=True,
                stdout=subprocess.DEVNULL,
                stderr=subprocess.DEVNULL
            ) 
            # Даем процессам 100мс на инициализацию дескрипторов
            time.sleep(0.1)
            
            if proc.poll() is not None:
                raise Exception(f"Процесс {exe} упал сразу после запуска")

            self.processes[s_type]["proc"] = proc
            self.processes[s_type]["exe"] = exe
            
            response.success = True
            response.message = "Запущено"
            response.active_solver = exe

        except Exception as e:
            self.get_logger().error(f'Ошибка: {str(e)}')
            response.success = False
            response.message = str(e)
            
        return response

    def _stop_solver(self, s_type):
        """Безопасная остановка и гарантированный wait()"""
        target = self.processes[s_type]
        proc = target["proc"]
        
        if proc:
            try:
                pgid = os.getpgid(proc.pid)
                self.get_logger().info(f'Удаление группы {pgid}...')
                
                # Сначала мягко
                os.killpg(pgid, signal.SIGINT)
                
                try:
                    proc.wait(timeout=1.5)
                except subprocess.TimeoutExpired:
                    # Если не ушел — жестко
                    self.get_logger().warn(f'Процесс {s_type} игнорирует SIGINT, применяю SIGKILL')
                    os.killpg(pgid, signal.SIGKILL)
                    proc.wait() # После KILL wait() отработает мгновенно
            except ProcessLookupError:
                # Процесс уже умер, нужно просто сделать wait если объект жив
                try: proc.wait(timeout=0.1)
                except: pass
            finally:
                target["proc"] = None
                target["exe"] = None

    def shutdown(self):
        for s_type in [6, 7]:
            self._stop_solver(s_type)

def main():
    rclpy.init()
    node = SolverManager()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.shutdown()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
