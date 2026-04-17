#include "action_interfaces/action/messages.hpp"
#include "action_interfaces/msg/solver_config.hpp" // Твой новый формат сообщения
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "std_msgs/msg/int16.hpp"
#include <unordered_map>

class controllClient : public rclcpp::Node {
private:
    using action_t = action_interfaces::action::Messages;
    using config_t = action_interfaces::msg::SolverConfig;

    rclcpp_action::Client<action_t>::SharedPtr client_;
    rclcpp::Subscription<std_msgs::msg::Int16>::SharedPtr sub_cmd_;
    rclcpp::Subscription<config_t>::SharedPtr sub_config_;

    // Текущее состояние решателей
    std::string ik_packet = "NONE";
    std::string ik_solver = "NONE";
    std::string fk_packet = "NONE";
    std::string fk_solver = "NONE";

    std::unordered_map<int16_t, int16_t> commandPalets;

public:
    controllClient() : Node("controllClient") {
        // Подписка на команды клавиатуры
        sub_cmd_ = this->create_subscription<std_msgs::msg::Int16>(
            "manipulator_cmd", 10,
            std::bind(&controllClient::send_goal, this, std::placeholders::_1));

        // Подписка на обновления конфигурации от Python-ноды
        sub_config_ = this->create_subscription<config_t>(
            "solver_config_topic", 10,
            std::bind(&controllClient::update_config, this, std::placeholders::_1));

        client_ = rclcpp_action::create_client<action_t>(this, "solver");

        commandPalets = {{'a', 0}, {'z', 1}, {'s', 2},
                         {'x', 3}, {'d', 4}, {'c', 5}};
        
        RCLCPP_INFO(this->get_logger(), "Client initialized and waiting for config...");
    }

    // Метод для обработки изменений в YAML
    void update_config(const config_t::SharedPtr msg) {
        bool ik_changed = (ik_packet != msg->ik_packet || ik_solver != msg->ik_node);
        bool fk_changed = (fk_packet != msg->fk_packet || fk_solver != msg->fk_node);

        // Обновляем внутренние переменные
        ik_packet = msg->ik_packet;
        ik_solver = msg->ik_node;
        fk_packet = msg->fk_packet;
        fk_solver = msg->fk_node;

        if (ik_changed) {
            RCLCPP_INFO(this->get_logger(), "IK Change detected. Sending command 6...");
            trigger_special_command(6); 
        }

        if (fk_changed) {
            RCLCPP_INFO(this->get_logger(), "FK Change detected. Sending command 7...");
            trigger_special_command(7);
        }
    }

    // Отправка специальных команд (6 или 7) без участия клавиатуры
    void trigger_special_command(int cmd_id) {
        auto goal_msg = action_t::Goal();
        goal_msg.command = cmd_id;
        if(cmd_id == 6) {
            goal_msg.solv_pack = ik_packet;
            goal_msg.solv_node = ik_solver; // Или fk, если сервер ожидает разные поля
        }
        else {
            goal_msg.solv_pack = fk_packet;
            goal_msg.solv_node = fk_solver; // Или fk, если сервер ожидает разные поля
        }
        send_action_goal(goal_msg);
    }

    void send_goal(const std_msgs::msg::Int16 message) {
        if (commandPalets.find(message.data) == commandPalets.end()) {
            RCLCPP_INFO(this->get_logger(), "NO COMMAND for key: %d", message.data);
            return;
        }

        auto goal_msg = action_t::Goal();
        goal_msg.command = (int)commandPalets[message.data];
        goal_msg.solv_pack = ik_packet;
        goal_msg.solv_node = ik_solver;

        send_action_goal(goal_msg);
    }

private:
    void send_action_goal(action_t::Goal goal_msg) {
        if (!client_->wait_for_action_server(std::chrono::seconds(1))) {
            RCLCPP_ERROR(this->get_logger(), "ACTION SERVER NOT AVAILABLE");
            return;
        }

        RCLCPP_INFO(this->get_logger(), "Sending Goal: Cmd=%d, Pack=%s", goal_msg.command, goal_msg.solv_pack.c_str());

        auto send_goal_options = rclcpp_action::Client<action_t>::SendGoalOptions();
        
        send_goal_options.goal_response_callback = [this](auto handle) {
            if (!handle) RCLCPP_ERROR(this->get_logger(), "Goal rejected by server");
            else RCLCPP_INFO(this->get_logger(), "Goal accepted");
        };

        send_goal_options.result_callback = [this](const auto & result) {
            if (result.code == rclcpp_action::ResultCode::SUCCEEDED) {
                RCLCPP_INFO(this->get_logger(), "Result received");
            }
        };

        client_->async_send_goal(goal_msg, send_goal_options);
    }
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<controllClient>());
    rclcpp::shutdown();
    return 0;
}
