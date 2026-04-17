#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/int16.hpp"
#include <condition_variable>
#include <rclcpp/node.hpp>
#include <rclcpp/publisher.hpp>
#include <rclcpp/utilities.hpp>
#include <thread>
#include <termios.h>
class keyboard : public rclcpp::Node {
    private:
        using message_type = std_msgs::msg::Int16;
        rclcpp::Publisher<message_type>::SharedPtr publisher_;
        std::thread input_thread;
    private:
   int getch() {
        struct termios oldt, newt;
        tcgetattr(STDIN_FILENO, &oldt);
        newt = oldt;
        newt.c_lflag &= ~(ICANON | ECHO);
        tcsetattr(STDIN_FILENO, TCSANOW, &newt);
        int ch = getchar();
        tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
        return ch;
    }
        void pub() {
        auto message = message_type();
        while(rclcpp::ok()) {
        message.data = getch();
        RCLCPP_INFO(this->get_logger(), "PUB %d", message.data);
        if(message.data == 'q'){ rclcpp::shutdown();
        return;
        }
        publisher_->publish(message); 
        }
        }

   public:
        keyboard(): Node("keyboard")
    {
        publisher_ = this->create_publisher<message_type>("manipulator_cmd", 10);
        input_thread = std::thread(&keyboard::pub, this);
        RCLCPP_INFO(this->get_logger(), "KEYBOARD ACTIVATED");
    }
        ~keyboard() {
        if(input_thread.joinable()) input_thread.join();
        }
};


int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<keyboard>());
    rclcpp::shutdown();
  return 0;
}
