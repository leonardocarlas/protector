#include <iostream>
#include <thread>
#include "capture/capture.h"
#include "preprocessing/detection.h"


int main() {
  std::cout << "Scouter task" << std::endl;
  // std::thread capture(captureThread);

  std::cout << "Protector task" << std::endl;
  HornetDetector hornetDetector;
  
  cv::Mat image = cv::imread("/home/leonardocarlas/Documents/protector/imgs/1.jpg"); // Replace with your image path
  if (image.empty()) {
      std::cerr << "Error loading image!" << std::endl;
  }
  cv::Mat output;
  hornetDetector.detectAndDrawHornets(image, output);
  cv::imshow("Output",output);
  cv::waitKey(0);

  // capture.join();
  return 0;
}

