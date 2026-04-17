#include <chrono>
#include <functional>
#include <memory>
#include <string>
#include <thread>

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"
#include "std_srvs/srv/trigger.hpp"
#include <libserial/SerialStream.h>

class UsbIoNode : public rclcpp::Node
{
public:
    UsbIoNode()
    : Node("uart"), running_(true)
    {
        // Параметры
        this->declare_parameter<std::string>("port", "/dev/ttyUSB0");
        this->declare_parameter<int>("baud", 115200);
        this->declare_parameter<bool>("enable_reader", true);
        
        std::string port = this->get_parameter("port").as_string();
        int baud = this->get_parameter("baud").as_int();
        bool enable_reader = this->get_parameter("enable_reader").as_bool();
        
        // Открываем порт
        try {
            serial_port_.Open(port);
            serial_port_.SetBaudRate(ConvertBaudRate(baud));
            serial_port_.SetCharacterSize(LibSerial::CharacterSize::CHAR_SIZE_8);
            serial_port_.SetParity(LibSerial::Parity::PARITY_NONE);
            serial_port_.SetStopBits(LibSerial::StopBits::STOP_BITS_1);
            serial_port_.SetFlowControl(LibSerial::FlowControl::FLOW_CONTROL_NONE);
            serial_port_.SetTimeout(0, 100000); // Таймаут 100ms
            
            RCLCPP_INFO(this->get_logger(), "USB порт %s открыт", port.c_str());
        }
        catch (const std::exception& e) {
            RCLCPP_ERROR(this->get_logger(), "Ошибка: %s", e.what());
            throw;
        }
        
        // Издатель для данных из USB
        usb_publisher_ = this->create_publisher<std_msgs::msg::String>("usb_rx", 10);
        
        // Подписчик для отправки данных в USB
        usb_subscriber_ = this->create_subscription<std_msgs::msg::String>(
            "usb_tx", 10,
            std::bind(&UsbIoNode::send_callback, this, std::placeholders::_1)
        );
        
        // Сервис для ручной отправки
        send_srv_ = this->create_service<std_srvs::srv::Trigger>(
            "send_test_message",
            std::bind(&UsbIoNode::send_test_message, this, 
                     std::placeholders::_1, std::placeholders::_2)
        );
        
        // Запускаем поток для чтения из USB
        if (enable_reader) {
            reader_thread_ = std::thread(&UsbIoNode::read_usb_loop, this);
        }
    }
    
    ~UsbIoNode()
    {
        running_ = false;
        if (reader_thread_.joinable()) {
            reader_thread_.join();
        }
        if (serial_port_.IsOpen()) {
            serial_port_.Close();
        }
    }

private:
    void send_callback(const std_msgs::msg::String::SharedPtr msg)
    {
        try {
            serial_port_ << msg->data;
            RCLCPP_DEBUG(this->get_logger(), "Отправлено: %s", msg->data.c_str());
        }
        catch (const std::exception& e) {
            RCLCPP_ERROR(this->get_logger(), "Ошибка отправки: %s", e.what());
        }
    }
    
    void send_test_message(
        const std_srvs::srv::Trigger::Request::SharedPtr /*request*/,
        std_srvs::srv::Trigger::Response::SharedPtr response)
    {
        try {
            std::string test_msg = "Test from ROS2 service\n";
            serial_port_ << test_msg;
            response->success = true;
            response->message = "Test message sent successfully";
        }
        catch (const std::exception& e) {
            response->success = false;
            response->message = std::string("Error: ") + e.what();
        }
    }
    
    void read_usb_loop()
    {
        while (running_ && rclcpp::ok()) {
            try {
                std::string line;
                // Читаем до символа новой строки
                std::getline(serial_port_, line, '\n');
                
                if (!line.empty()) {
                    auto message = std_msgs::msg::String();
                    message.data = line;
                    usb_publisher_->publish(message);
                    
                    RCLCPP_DEBUG(this->get_logger(), "Получено: %s", line.c_str());
                }
            }
            catch (const std::exception& e) {
                if (running_) {
                    RCLCPP_WARN(this->get_logger(), "Ошибка чтения: %s", e.what());
                }
            }
            
            std::this_thread::sleep_for(std::chrono::milliseconds(10));
        }
    }
    
    LibSerial::BaudRate ConvertBaudRate(int baud)
    {
        switch(baud) {
            case 9600: return LibSerial::BaudRate::BAUD_9600;
            case 19200: return LibSerial::BaudRate::BAUD_19200;
            case 38400: return LibSerial::BaudRate::BAUD_38400;
            case 57600: return LibSerial::BaudRate::BAUD_57600;
            case 115200: return LibSerial::BaudRate::BAUD_115200;
            default: return LibSerial::BaudRate::BAUD_115200;
        }
    }
    
    LibSerial::SerialStream serial_port_;
    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr usb_publisher_;
    rclcpp::Subscription<std_msgs::msg::String>::SharedPtr usb_subscriber_;
    rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr send_srv_;
    std::thread reader_thread_;
    std::atomic<bool> running_;
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<UsbIoNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
