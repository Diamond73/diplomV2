import os
from glob import glob
from setuptools import setup

package_name = 'config_manager'

setup(
    name=package_name,
    version='0.0.0',
    packages=[package_name],
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        # Установка конфигурационных файлов из папки config в директорию share пакета
        (os.path.join('share', package_name, 'config'), glob('config/*.yaml')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='Your Name',
    maintainer_email='your@email.com',
    description='Solver lifecycle manager',
    license='Apache-2.0',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            # Основная нода менеджера
            'config_manager = config_manager.config_manager:main'
            # Новая нода конфигуратора, которую мы добавляем
        ],
    },
)
