#include <iostream>
#include <thread>
#include "capture/capture.h"

int main() {
  std::cout << "Scouter task" << std::endl;
  // std::thread capture(captureThread);

  std::cout << "Protector task" << std::endl;
  

  // capture.join();
  return 0;
}

