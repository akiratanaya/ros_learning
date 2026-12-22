# ROS 2 Learning

Practice packages written while working through the ROS 2 tutorials.

| Package | Topic |
| --- | --- |
| `cpp_pubsub` | Publisher and subscriber |
| `cpp_sercli` | Service and client |
| `cpp_parameters` | Node parameters |
| `custom_action_cpp`, `custom_action_interfaces` | Actions |
| `tutorial_interfaces` | Custom messages and services |
| `polygon_base`, `polygon_plugins` | Plugins with pluginlib |

The packages are in `tutorial_ws/src/tutorial_package`. A recorded bag is in `bag_files`.

## Build

```bash
cd tutorial_ws
colcon build
source install/setup.bash
```
