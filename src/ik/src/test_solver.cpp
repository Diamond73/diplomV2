#include "rclcpp/rclcpp.hpp"

int main(int argc, char ** argv) {
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("test_solver");
  RCLCPP_INFO(node->get_logger(), "Новая нода запущена!");
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
