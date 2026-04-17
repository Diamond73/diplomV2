#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/float64_multi_array.hpp"
#include <rclcpp/logger.hpp>
#include <rclcpp/type_adapter.hpp>
#include <vector>
#include <cmath>
#include <Eigen/Dense> // Рекомендуется для работы с матрицами

class IKSolverNode : public rclcpp::Node {
private:
    using message_type = std_msgs::msg::Float64MultiArray;
    
    rclcpp::Subscription<message_type>::SharedPtr sub_target_pose_;
    rclcpp::Publisher<message_type>::SharedPtr pub_joints_;

    // Размеры плеч робота (из вашего вызова в Python: [0.3, 0.25, 0.2, 0.1, 0.1, 0])
    double d1 = 0.3;
    double d2 = 0.25;
    double d3 = 0.2;
    double d4 = 0.1;
    double d5 = 0.1;

    // Текущее состояние для выбора ближайшего решения
    std::vector<double> last_q = {0.0, 0.0, 0.0, 0.0, 0.0, 0.0};

public:
    IKSolverNode() : Node("ik_6dof_analitic") {
        sub_target_pose_ = this->create_subscription<message_type>(
            "/node/coordination", 10, std::bind(&IKSolverNode::targetCallback, this, std::placeholders::_1));
        
        pub_joints_ = this->create_publisher<message_type>("/angular", 10);
        
        RCLCPP_INFO(this->get_logger(), "IK Solver Node started");
    }

private:
    double normalize_angle(double angle) {
        while (angle > M_PI) angle -= 2 * M_PI;
        while (angle < -M_PI) angle += 2 * M_PI;
        return angle;
    }

    void targetCallback(const message_type::SharedPtr msg) {
        // Ожидаем в msg->data: [x, y, z, roll, pitch, yaw] или матрицу 4x4
        RCLCPP_INFO(this->get_logger(), "TEST"); 
        if (msg->data.size() < 6) return;

        double x = msg->data[0];
        double y = msg->data[1];
        double z = msg->data[2];
        
        // Для простоты считаем, что переданы углы RPY (в радианах)
        double roll = msg->data[3];
        double pitch = msg->data[4];
        double yaw = msg->data[5];

        // 1. Построение матрицы ориентации R06 (ZYX)
        Eigen::AngleAxisd rollAngle(roll, Eigen::Vector3d::UnitX());
        Eigen::AngleAxisd pitchAngle(pitch, Eigen::Vector3d::UnitY());
        Eigen::AngleAxisd yawAngle(yaw, Eigen::Vector3d::UnitZ());
        Eigen::Matrix3d R06 = (yawAngle * pitchAngle * rollAngle).matrix();

        // 2. Нахождение центра запястья (pos_of_grap)
        // В коде Python: pos - d5 * (R06 * [1, 0, 0])
        Eigen::Vector3d target_pos(x, y, z);
        Eigen::Vector3d axis_x(1, 0, 0);
        Eigen::Vector3d pos_of_grap = target_pos - d5 * (R06 * axis_x);

        std::vector<double> new_q(6, 0.0);

        // 3. Вычисление q1, q2, q3 (Позиционная часть)
        new_q[0] = std::atan2(pos_of_grap.y(), pos_of_grap.x());

        double h = d1 - pos_of_grap.z();
        double r_sq = std::pow(pos_of_grap.x(), 2) + std::pow(pos_of_grap.y(), 2) + std::pow(h, 2);
        double r = std::sqrt(r_sq);
        double D34 = d3 + d4;

        double cos_q3 = (r_sq - std::pow(d2, 2) - std::pow(D34, 2)) / (2 * d2 * D34);
        if (std::abs(cos_q3) > 1.0) {
            RCLCPP_INFO(this->get_logger(), "Target out of reach!");
            return;
        }
        
        new_q[2] = std::acos(cos_q3);
        if (last_q[2] < 0) new_q[2] = -new_q[2];

        double psi = std::atan2(h, std::sqrt(std::pow(pos_of_grap.x(), 2) + std::pow(pos_of_grap.y(), 2)));
        double betta = std::acos((r_sq + std::pow(d2, 2) - std::pow(D34, 2)) / (2 * r * d2));
        
        new_q[1] = (new_q[2] < 0) ? (psi + betta) : (psi - betta);

        // 4. Ориентационная часть (q4, q5, q6)
        // Здесь нужна матрица R03. Согласно вашей структуре ET: Rz(q1)*Ry(q2)*Ry(q3)
        Eigen::Matrix3d R03 = (Eigen::AngleAxisd(new_q[0], Eigen::Vector3d::UnitZ()) *
                               Eigen::AngleAxisd(new_q[1], Eigen::Vector3d::UnitY()) *
                               Eigen::AngleAxisd(new_q[2], Eigen::Vector3d::UnitY())).matrix();

        Eigen::Matrix3d R36 = R03.transpose() * R06;

        // Извлечение углов X-Y-X (как в вашем Python коде)
        double r11 = R36(0, 0);
        if (std::abs(r11) < 1.0 - 1e-6) {
            double theta5 = std::acos(r11);
            // Выбираем решение по знаку s5, чтобы быть ближе к прошлому q5
            if (std::abs(normalize_angle(-theta5 - last_q[4])) < std::abs(normalize_angle(theta5 - last_q[4]))) {
                theta5 = -theta5;
            }
            double s5 = std::sin(theta5);
            new_q[4] = theta5;
            new_q[5] = std::atan2(R36(0, 1) / s5, R36(0, 2) / s5);
            new_q[3] = std::atan2(R36(1, 0) / s5, -R36(2, 0) / s5);
        } else {
            // Сингулярность
            new_q[4] = (r11 > 0) ? 0 : M_PI;
            new_q[3] = last_q[3];
            double sum_or_diff = std::atan2(R36(2, 1), R36(1, 1));
            new_q[5] = (r11 > 0) ? normalize_angle(sum_or_diff - new_q[3]) : normalize_angle(new_q[3] - sum_or_diff);
        RCLCPP_INFO(this->get_logger(), "SINGULARITY");
        }
        RCLCPP_INFO(this->get_logger(), "TEST2");
        // Публикация результата
        message_type out_msg;
        out_msg.data = new_q;
        pub_joints_->publish(out_msg);
        last_q = new_q;
    }
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<IKSolverNode>());
    rclcpp::shutdown();
    return 0;
}
