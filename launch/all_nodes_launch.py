from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import TimerAction

def generate_launch_description():
    # 1. Основной сервер (main_server_cpp)
    server_node = Node(
        package='main_server_cpp',
        executable='server_cpp',
        name='serve',
        output='screen'
    )

    # 2. Менеджер решателей (solver_manager)
    # Запускаем чуть позже сервера или одновременно
    manager_node = Node(
        package='solver_manager',
        executable='manager_node',
        name='solver_manager',
        output='screen'
    )

    # 3. Клиент управления (controll_client_cpp)
    # Даем серверу 2 секунды, чтобы поднять Action-сервер
    client_node = TimerAction(
        period=2.0,
        actions=[
            Node(
                package='controll_client_cpp',
                executable='controll-client',
                name='controllClient',
                output='screen'
            )
        ]
    )

    # 4. Конфигуратор (config_manager)
    # Запускаем в последнюю очередь
    config_manager_node = TimerAction(
        period=3.0,
        actions=[
            Node(
                package='config_manager',
                executable='config_manager',
                name='config_manager',
                output='screen',
                # Если конфиг лежит не в share, можно указать путь через параметры
                # parameters=[{'config_path': './config/config.yaml'}] 
            )
        ]
    )

    return LaunchDescription([
        server_node,
        manager_node,
        client_node,
        config_manager_node,
        keyboard_node
    ])
