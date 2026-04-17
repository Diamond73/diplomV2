#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
import yaml
import os
from action_interfaces.msg import SolverConfig # Твой формат сообщения

class ConfigManager(Node):
    def __init__(self):
        super().__init__('config_manager')
        
        # Путь к файлу (лучше использовать абсолютный или через параметры)
        self.config_path = 'config.yaml'
        
        # Хранилище последнего состояния
        self.current_config = {
            'ik_pack': None,
            'ik_node': None,
            'fk_pack': None,
            'fk_node': None
        }
        
        self.publisher = self.create_publisher(SolverConfig, 'solver_config_topic', 10)
        
        # Таймер для периодической проверки файла (например, раз в 1 секунду)
        self.create_timer(1.0, self.check_config)
        
        self.get_logger().info('Config Manager запущен. Слежу за config.yaml')

    def check_config(self):
        if not os.path.exists(self.config_path):
            self.get_logger().warn(f'Файл {self.config_path} не найден!')
            return

        try:
            with open(self.config_path, 'r') as f:
                new_data = yaml.safe_load(f)
                
            # Проверяем, изменилось ли хоть одно поле
            changed = False
            for key in self.current_config.keys():
                if new_data.get(key) != self.current_config[key]:
                    changed = True
                    break
            
            if changed:
                self.get_logger().info('Обнаружены изменения в конфиге! Публикую...')
                
                # Обновляем локальное состояние
                self.current_config.update(new_data)
                
                # Формируем и отправляем сообщение
                msg = SolverConfig()
                msg.ik_packet = str(self.current_config.get('ik_pack', ''))
                msg.ik_node = str(self.current_config.get('ik_node', ''))
                msg.fk_packet = str(self.current_config.get('fk_pack', ''))
                msg.fk_node = str(self.current_config.get('fk_node', ''))
                
                self.publisher.publish(msg)
                
        except Exception as e:
            self.get_logger().error(f'Ошибка при чтении конфига: {e}')

def main():
    rclpy.init()
    node = ConfigManager()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        rclpy.shutdown()

if __name__ == '__main__':
    main()
