#include "camera.h"

void start_camera() {
    // CameraManager cm;
    // cm.start();

    // if (cm.cameras().empty()) {
    //     std::cerr << "No cameras found!" << std::endl;
    // }

    // std::shared_ptr<Camera> camera = cm.cameras()[0];
    // camera->acquire();

    // std::unique_ptr<libcamera::CameraConfiguration> config = camera->generateConfiguration(...);
    // StreamRoles roles = { StreamRole::StillCapture };
    // CameraConfiguration *config = camera->generateConfiguration(roles);
    // config->at(0).pixelFormat = formats::RGB888;
    // config->at(0).size = { 640, 480 }; // You can adjust resolution here
    // config->validate();

    // camera->configure(config);
    // FrameBufferAllocator allocator(camera);

    // for (StreamConfiguration &cfg : *config) {
    //     allocator.allocate(cfg.stream());
    // }

    // camera->start();

    // Request *request = camera->createRequest();
    // for (StreamConfiguration &cfg : *config) {
    //     const std::vector<std::unique_ptr<FrameBuffer>> &buffers = allocator.buffers(cfg.stream());
    //     request->addBuffer(cfg.stream(), buffers[0].get());
    // }

    // camera->queueRequest(request);

    // std::this_thread::sleep_for(std::chrono::seconds(2)); // Give time for capture

    // camera->stop();
    // camera->release();
    // cm.stop();

    // std::cout << "Image captured!" << std::endl;
}
