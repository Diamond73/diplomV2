cmake_minimum_required(VERSION 3.8)
project(ik)

# Установка стандартов C++ и C
if(NOT CMAKE_C_STANDARD)
  set(CMAKE_C_STANDARD 99)
endif()
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 17)
endif()

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Поиск зависимостей
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(Eigen3 REQUIRED) # Eigen3 ищется как системный пакет

# Создание исполняемого файла
add_executable(ik_6dof_analitic src/ik_6dof_analitic.cpp)
add_executable(test_solver src/test_solver.cpp)
# Добавление путей к заголовочным файлам
target_include_directories(ik_6dof_analitic PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include/${PROJECT_NAME}>
  ${EIGEN3_INCLUDE_DIRS} # Пути для Eigen
)

# Зависимости от ROS-пакетов (rclcpp, std_msgs)
# Обрати внимание: Eigen3 сюда не пишем, так как он не является ament-пакетом
ament_target_dependencies(
  ik_6dof_analitic
  "rclcpp"
  "std_msgs"
)

ament_target_dependencies(
  test_solver
  "rclcpp"
  "std_msgs"
)
# Линковка Eigen (header-only библиотека)
target_link_libraries(ik_6dof_analitic Eigen3::Eigen)

# Установка
install(TARGETS ik_6dof_analitic
  DESTINATION lib/${PROJECT_NAME})
install(TARGETS
  test_solver
  DESTINATION lib/${PROJECT_NAME}
)
# Тестирование (Linter)
if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
