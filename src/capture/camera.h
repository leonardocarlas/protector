#ifndef CAMERA_H
#define CAMERA_H

#include <libcamera/libcamera.h>
#include <libcamera/camera_manager.h>
#include <libcamera/framebuffer_allocator.h>
#include <libcamera/request.h>
#include <libcamera/control_ids.h>
#include <iostream>
#include <fstream>
#include <chrono>
#include <thread>


using namespace libcamera;

void start_camera();

#endif