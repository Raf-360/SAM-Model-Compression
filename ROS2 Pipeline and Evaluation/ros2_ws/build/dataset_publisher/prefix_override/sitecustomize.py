import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/rafael-reyes/Projects/sam_ros2_benchmark/ros2_ws/install/dataset_publisher'
