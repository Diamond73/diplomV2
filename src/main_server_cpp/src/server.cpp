#include "action_interfaces/action/messages.hpp"
#include "action_interfaces/srv/switch_solver.hpp"
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "std_msgs/msg/float64_multi_array.hpp"
#include <mutex>
#include <rclcpp/logging.hpp>
#include <rclcpp/type_adapter.hpp>
#include <thread>
#include <vector>

class server : public rclcpp::Node {
private:
    using manager_msgs = action_interfaces::srv::SwitchSolver;
    using action_msgs = action_interfaces::action::Messages;
    using Switch = action_interfaces::srv::SwitchSolver;
    using message_type = std_msgs::msg::Float64MultiArray;

    rclcpp_action::Server<action_msgs>::SharedPtr server_;
    rclcpp::Client<Switch>::SharedPtr manager_client_;
    std::mutex service_mutex;

    rclcpp::Subscription<message_type>::SharedPtr subAng_;
    rclcpp::Subscription<message_type>::SharedPtr subCoor_;
    rclcpp::Publisher<message_type>::SharedPtr pubAng_;
    rclcpp::Publisher<message_type>::SharedPtr pubCoor_;

    // Состояние активности решателей
    bool ik_active = false;
    bool fk_active = false;

    std::vector<double> joint_vec = {0.0, 0.0, 0.0, 0.0, 0.0, 0.0};
    std::vector<double> coord_vec = {0.0, 0.0, 0.0, 0.0, 0.0, 0.0}; // x, y, z r p y
    double step = 0.01; // Шаг движения

private:
    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &uuid,
        const std::shared_ptr<const action_msgs::Goal> goal) 
    {
        (void)uuid;
        RCLCPP_INFO(this->get_logger(), "ACCEPT %d", goal->command);
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    rclcpp_action::CancelResponse handle_cancel(
        const std::shared_ptr<rclcpp_action::ServerGoalHandle<action_msgs>>) 
    {
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    void handle_accepted(const std::shared_ptr<rclcpp_action::ServerGoalHandle<action_msgs>> goal_handle) 
    {
        std::thread([this, goal_handle]() {
            auto goal = goal_handle->get_goal();
            auto result = std::make_shared<action_msgs::Result>();
            RCLCPP_INFO(this->get_logger(), "%d", goal->command);
            // 1. Обработка команд движения (0-5)
            if (goal->command >= 0 && goal->command <= 5) {
                process_movement(goal->command);
            }
            // 2. Обработка переключения решателей (6 - IK, 7 - FK)
            else if (goal->command == 6 || goal->command == 7) {
                bool success = this->switch_solver(goal->command, goal->solv_pack, goal->solv_node); 
                
                if (success) {
                    if (goal->command == 6) ik_active = true;
                    if (goal->command == 7) fk_active = true;
                    RCLCPP_INFO(this->get_logger(), "Solver %d activated and streaming.", goal->command);
                }
                if(success && goal->command == 6) {
                    ik_active = true;
                    RCLCPP_INFO(this->get_logger(), "IK ACTIVATED");
                    auto msg = message_type();
                    msg.data = coord_vec;
                    pubCoor_->publish(msg);
                }
                if(success && goal->command == 7) {
                    ik_active = true;
                    RCLCPP_INFO(this->get_logger(), "FK ACTIVATED");
                    auto msg = message_type();
                    msg.data = joint_vec;
                    pubAng_->publish(msg);
                }
            } 

            goal_handle->succeed(result);
        }).detach();
    }

    void process_movement(int command) {
        // Логика: 0,3 -> X | 1,4 -> Y | 2,5 -> Z
        switch (command) {
            case 0: coord_vec[0] += step; break; // X+
            case 3: coord_vec[0] -= step; break; // X-
            case 1: coord_vec[1] += step; break; // Y+
            case 4: coord_vec[1] -= step; break; // Y-
            case 2: coord_vec[2] += step; break; // Z+
            case 5: coord_vec[2] -= step; break; // Z-
        }

        // Если IK активен, после изменения координат отправляем их для расчета углов
        if (ik_active) {
            auto msg = message_type();
            msg.data = coord_vec;
            pubCoor_->publish(msg);
        }
    }

    void listenerAngular(const message_type::SharedPtr msg) {
        if (!msg->data.empty()) {
            RCLCPP_INFO(this->get_logger(), "%lf",msg->data[0]);
            joint_vec = msg->data;
            // Если FK активен, транслируем углы дальше (например, в визуализатор/приводы)
            if (fk_active) {
                pubAng_->publish(*msg);
            }
        }
    }

    void listenerCoord(const message_type::SharedPtr msg) {
        if (!msg->data.empty()) {
            RCLCPP_INFO(this->get_logger(), "COORD %lf %lf %lf",msg->data[0], msg->data[1], msg->data[2]);
            coord_vec = msg->data;
        }
    }

public:
    server() : Node("serve") {
        using namespace std::placeholders;

        server_ = rclcpp_action::create_server<action_msgs>(
            this, "solver",
            std::bind(&server::handle_goal, this, _1, _2),
            std::bind(&server::handle_cancel, this, _1),
            std::bind(&server::handle_accepted, this, _1));

        manager_client_ = this->create_client<Switch>("switch_solver");

        subAng_ = this->create_subscription<message_type>(
            "/angular", 10, std::bind(&server::listenerAngular, this, _1));
        
        subCoor_ = this->create_subscription<message_type>(
            "/coordination", 10, std::bind(&server::listenerCoord, this, _1));

        pubAng_ = this->create_publisher<message_type>("/node/angular", 10);
        pubCoor_ = this->create_publisher<message_type>("/node/coordination", 10);
    }

    bool switch_solver(int type, const std::string& packet, const std::string &solver) {
        std::lock_guard<std::mutex> lock(service_mutex);

        if (!manager_client_->wait_for_service(std::chrono::seconds(3))) {
            RCLCPP_ERROR(this->get_logger(), "MANAGER SERVICE NOT AVAILABLE");
            return false;
        }

        auto request = std::make_shared<Switch::Request>();
        request->type = type; 
        request->package_name = packet;
        request->executable_name = solver;
        
        auto future = manager_client_->async_send_request(request);

        if (future.wait_for(std::chrono::seconds(10)) != std::future_status::ready) {
            return false;
        }

        try {
            auto response = future.get();
            return response->success;
        } catch (...) {
            return false;
        }
    }
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<server>());
    rclcpp::shutdown();
    return 0;
}
