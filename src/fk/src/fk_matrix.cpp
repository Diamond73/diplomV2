#include <cstdio>
#include <rclcpp/executors.hpp>
#include <rclcpp/node.hpp>
#include <rclcpp/utilities.hpp>
#include "rclcpp/rclcpp.hpp"
int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    auto node = rclcpp::Node::make_shared("fk_matrix");
    RCLCPP_INFO(node->get_logger(), "TEST NODE");
    rclcpp::spin(node);
    rclcpp::shutdown();
  printf("hello world fk package\n");
  return 0;
}
