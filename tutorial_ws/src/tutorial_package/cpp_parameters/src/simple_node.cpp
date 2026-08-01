#include <chrono>
#include <memory>
#include <string>

#include "rclcpp/rclcpp.hpp"

using namespace std::chrono_literals;

class SimpleNode : public rclcpp::Node 
{
public :
    SimpleNode(): Node("simple_node"){
        RCLCPP_INFO(this->get_logger(), "initialized Node!");
        RCLCPP_WARN(this->get_logger(), "initialized Node!");
        RCLCPP_ERROR(this->get_logger(), "initialized Node!");
    }

private:

};

int main (int argc, char **argv){
    rclcpp::init(argc,argv);
    rclcpp::spin(std::make_shared<SimpleNode>());
    rclcpp::shutdown();
    return 0;
}
