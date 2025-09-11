import rclpy
import rclpy.node as Node



class LidarScan(Node):
    def __init__(self):
        super.__init__('lidar_scan')

        #service client setup
        self