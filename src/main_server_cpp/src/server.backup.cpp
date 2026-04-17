#include "action_interfaces/action/messages.hpp"
#include "action_interfaces/srv/switch_solver.hpp"
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "std_msgs/msg/float64_multi_array.hpp"
#include <array>
#include <chrono>
#include <functional>
#include <memory>
#include <vector>
#include <thread>

class server : public rclcpp::Node {
private:
    // Типы для Action и Service
    using manager_msgs = action_interfaces::srv::SwitchSolver;
    using action_msgs = action_interfaces::action::Messages;
    using Switch = action_interfaces::srv::SwitchSolver;
    using message_type = std_msgs::msg::Float64MultiArray;

    // Объекты сервера и клиента
    rclcpp_action::Server<action_msgs>::SharedPtr server_;
    rclcpp::Client<Switch>::SharedPtr manager_client_;

    // Подписки и публикации (из второго класса)
    rclcpp::Subscription<message_type>::SharedPtr subAng_;
    rclcpp::Subscription<message_type>::SharedPtr subCoor_;
    rclcpp::Publisher<message_type>::SharedPtr pubAng_;
    rclcpp::Publisher<message_type>::SharedPtr pubCoor_;

    // Состояние
    std::string curr_ic;
    std::string curr_fc;
    std::vector<double> joint_vec;
    std::vector<double> coord_vec;

private:
    // Обработка получения нового задания (Goal)
    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &uuid,
        const std::shared_ptr<const action_msgs::Goal> goal) 
    {
        RCLCPP_INFO(this->get_logger(), "Received goal with command %d", goal->command);
        (void)uuid;
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    // Обработка отмены
    rclcpp_action::CancelResponse handle_cancel(
        const std::shared_ptr<rclcpp_action::ServerGoalHandle<action_msgs>>) 
    {
        RCLCPP_INFO(this->get_logger(), "Goal canceled");
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    // Основная логика выполнения
    void handle_accepted(
        const std::shared_ptr<rclcpp_action::ServerGoalHandle<action_msgs>> goal_handle) 
    {
        std::thread([this, goal_handle]() {
            auto goal = goal_handle->get_goal();
            auto feedback = std::make_shared<action_msgs::Feedback>();
            auto result = std::make_shared<action_msgs::Result>();

           if (goal->command == 6 || goal->command == 7) {
                // Безопасный вызов
                bool success = this->switch_solver(goal->command,goal->solv_pack, goal->solv_node); 
                feedback->res = success;
        
                if (success) {
                    if (goal->command == 6) curr_ic = goal->solv_node;
                    else curr_fc = goal->solv_node;
                }
            } 
            if (goal->command >= 0 && goal->command <= 5 && !curr_fc.empty() && !curr_ic.empty()) {
                // Логика для команд движения
            }

            goal_handle->succeed(result);
        }).detach();
    }

    // Обработчики сообщений из топиков
    void listenerAngular(const message_type::SharedPtr msg) {
        if (!msg->data.empty()) {
            RCLCPP_INFO(this->get_logger(), "GET ANGULAR: %lf", msg->data[0]);
            joint_vec = msg->data;
        }
    }

    void listenerCoord(const message_type::SharedPtr msg) {
        if (!msg->data.empty()) {
            RCLCPP_INFO(this->get_logger(), "GET COORD: %lf", msg->data[0]);
            coord_vec = msg->data;
        }
    }

public:
    server() : Node("serve") {
        using namespace std::placeholders;

        // Инициализация Action сервера
        server_ = rclcpp_action::create_server<action_msgs>(
            this, "solver",
            std::bind(&server::handle_goal, this, _1, _2),
            std::bind(&server::handle_cancel, this, _1),
            std::bind(&server::handle_accepted, this, _1));

        // Инициализация сервисного клиента
        manager_client_ = this->create_client<Switch>("switch_solver");

        // Инициализация подписок и публикаций
        subAng_ = this->create_subscription<message_type>(
            "/angular", 10, std::bind(&server::listenerAngular, this, _1));
        
        subCoor_ = this->create_subscription<message_type>(
            "/coordination", 10, std::bind(&server::listenerCoord, this, _1));

        pubAng_ = this->create_publisher<message_type>("/angular", 10);
        pubCoor_ = this->create_publisher<message_type>("/coordination", 10);
    }

    // Метод переключения солвера через сервис
    bool switch_solver(int type, const std::string& packet,const std::string &solver) {
        if (!manager_client_->wait_for_service(std::chrono::seconds(3))) {
            RCLCPP_ERROR(this->get_logger(), "ERROR: MANAGER SERVICE NOT AVAILABLE");
            return false;
        }

        auto request = std::make_shared<Switch::Request>();
        request->type = type;
        request->executable_name = solver;
        request->package_name = packet;
        
        auto future = manager_client_->async_send_request(request);

        if (future.wait_for(std::chrono::seconds(10)) != std::future_status::ready) {
            RCLCPP_ERROR(get_logger(), "Timeout waiting for manager response");
            return false;
        }

        auto response = future.get();
        if (response->success) {
            RCLCPP_INFO(get_logger(), "Active solver: %s", response->active_solver.c_str());
            return true;
        } else {
            RCLCPP_ERROR(get_logger(), "Manager failed: %s", response->message.c_str());
            return false;
        }
    }
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<server>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
