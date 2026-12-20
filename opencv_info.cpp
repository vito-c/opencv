#include <opencv2/core.hpp>
#include <opencv2/core/cuda.hpp>
#include <iostream>

int main() {
    if (cv::cuda::getCudaEnabledDeviceCount() > 0) {
        std::cout << "CUDA is available!" << std::endl;
    } else {
        std::cout << "CUDA is not available!" << std::endl;
    }
    return 0;
}
