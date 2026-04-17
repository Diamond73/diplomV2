#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float64_multi_array.hpp>
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/Geometry>
#include <vector>
#include <cmath>

class FKMatrixNode : public rclcpp::Node {
public:
    FKMatrixNode() : Node("fk_matrix2") {
        // Подписка на углы (от сервера или IK)
        sub_ = this->create_subscription<std_msgs::msg::Float64MultiArray>(
            "/node/angular", 10, std::bind(&FKMatrixNode::handle_angular, this, std::placeholders::_1));

        // Публикация координат (x, y, z, roll, pitch, yaw) в топик coordination
        pub_ = this->create_publisher<std_msgs::msg::Float64MultiArray>("/coordination", 10);

        // Размеры звеньев (size[0]...size[5])
        // Настрой эти значения под свои реальные размеры
        link_sizes_ = {0.3, 0.25, 0.2, 0.1, 0.1, 0}; 

        RCLCPP_INFO(this->get_logger(), "FK Node (6-DOF) started - publishing to /coordination topic [x,y,z,roll,pitch,yaw]");
    }

private:
    void handle_angular(const std_msgs::msg::Float64MultiArray::SharedPtr msg) {
        if (msg->data.size() < 6) return;

        // Матрица трансформации (Identity)
        Eigen::Matrix4d T = Eigen::Matrix4d::Identity();

        // Извлекаем углы
        const auto &q = msg->data;

        // 1. Rz(q0) * tz(s0)
        T = T * rotationZ(q[0]) * translation(0, 0, link_sizes_[0]);
        // 2. Ry(q1) * tx(s1)
        T = T * rotationY(q[1]) * translation(link_sizes_[1], 0, 0);
        // 3. Ry(q2) * tx(s2)
        T = T * rotationY(q[2]) * translation(link_sizes_[2], 0, 0);
        // 4. Rx(q3) * tx(s3)
        T = T * rotationX(q[3]) * translation(link_sizes_[3], 0, 0);
        // 5. Ry(q4) * tx(s4)
        T = T * rotationY(q[4]) * translation(link_sizes_[4], 0, 0);
        // 6. Rx(q5) * tx(s5)
        T = T * rotationX(q[5]) * translation(link_sizes_[5], 0, 0);

        // Извлекаем позицию (X, Y, Z)
        double x = T(0, 3);
        double y = T(1, 3);
        double z = T(2, 3);
        
        // Извлекаем ориентацию (RPY) из матрицы поворота
        Eigen::Matrix3d R = T.block<3,3>(0,0);
        auto [roll, pitch, yaw] = rotationMatrixToRPY(R);

        // Публикуем массив: [x, y, z, roll, pitch, yaw]
        auto out_msg = std_msgs::msg::Float64MultiArray();
        out_msg.data = { x, y, z, roll, pitch, yaw };
        pub_->publish(out_msg);

        debugPrint(x, y, z, roll, pitch, yaw);
    }

    // Преобразование матрицы поворота в углы RPY (Roll-Pitch-Yaw)
    // Roll (X), Pitch (Y), Yaw (Z) в радианах
    std::tuple<double, double, double> rotationMatrixToRPY(const Eigen::Matrix3d& R) {
        double roll, pitch, yaw;
        
        // Pitch (Y-axis rotation)
        pitch = std::asin(-R(2, 0));
        
        // Особые случаи для gimbal lock
        if (std::abs(pitch - M_PI_2) < 1e-6) {
            // Pitch = 90° (pi/2)
            roll = 0.0;
            yaw = std::atan2(R(0, 1), R(1, 1));
        } 
        else if (std::abs(pitch + M_PI_2) < 1e-6) {
            // Pitch = -90° (-pi/2)
            roll = 0.0;
            yaw = std::atan2(-R(0, 1), -R(1, 1));
        }
        else {
            // Общий случай
            roll = std::atan2(R(2, 1), R(2, 2));
            yaw = std::atan2(R(1, 0), R(0, 0));
        }
        
        return {roll, pitch, yaw};
    }

    // Вспомогательные функции для матриц трансформации
    Eigen::Matrix4d translation(double x, double y, double z) {
        Eigen::Matrix4d m = Eigen::Matrix4d::Identity();
        m(0, 3) = x;
        m(1, 3) = y;
        m(2, 3) = z;
        return m;
    }

    Eigen::Matrix4d rotationX(double angle) {
        Eigen::Matrix4d m = Eigen::Matrix4d::Identity();
        m.block<3,3>(0,0) = Eigen::AngleAxisd(angle, Eigen::Vector3d::UnitX()).toRotationMatrix();
        return m;
    }

    Eigen::Matrix4d rotationY(double angle) {
        Eigen::Matrix4d m = Eigen::Matrix4d::Identity();
        m.block<3,3>(0,0) = Eigen::AngleAxisd(angle, Eigen::Vector3d::UnitY()).toRotationMatrix();
        return m;
    }

    Eigen::Matrix4d rotationZ(double angle) {
        Eigen::Matrix4d m = Eigen::Matrix4d::Identity();
        m.block<3,3>(0,0) = Eigen::AngleAxisd(angle, Eigen::Vector3d::UnitZ()).toRotationMatrix();
        return m;
    }

    void debugPrint(double x, double y, double z, double roll, double pitch, double yaw) {
        RCLCPP_INFO(this->get_logger(), 
                    "Pose: X=%.3f Y=%.3f Z=%.3f | RPY: roll=%.3f pitch=%.3f yaw=%.3f rad",
                    x, y, z, roll, pitch, yaw);
    }

    rclcpp::Subscription<std_msgs::msg::Float64MultiArray>::SharedPtr sub_;
    rclcpp::Publisher<std_msgs::msg::Float64MultiArray>::SharedPtr pub_;
    std::vector<double> link_sizes_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<FKMatrixNode>());
    rclcpp::shutdown();
    return 0;
}
