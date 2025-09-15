cmake_minimum_required(VERSION 3.14)
project(protector)

# Require C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Source files
set(SRC
    src/main.cpp
    src/capture/capture.h
    src/capture/capture.cpp
    src/preprocessing/detection.h
    src/preprocessing/detection.cpp
    src/capture/camera.h
    src/capture/camera.cpp
    src/http/get_sunrise_sunset.h
    src/http/get_sunrise_sunset.cpp
)

# Main executable
add_executable(${PROJECT_NAME} ${SRC})

# === OpenCV via system package ===
find_package(OpenCV REQUIRED)
include_directories(${OpenCV_INCLUDE_DIRS})
target_link_libraries(protector PRIVATE ${OpenCV_LIBS})

# === OpenCV from source (commented out) ===
# set(OPENCV_SOURCE_DIR ${CMAKE_SOURCE_DIR}/opencv)
# set(OPENCV_BUILD_DIR ${CMAKE_SOURCE_DIR}/opencv/build)
# include_directories(
#     ${OPENCV_SOURCE_DIR}/modules/core/include
#     ${OPENCV_SOURCE_DIR}/modules/imgproc/include
#     ${OPENCV_SOURCE_DIR}/modules/imgcodecs/include
#     ${OPENCV_SOURCE_DIR}/modules/highgui/include
#     ${OPENCV_BUILD_DIR}/modules/core/
# )
# link_directories(${OPENCV_BUILD_DIR}/lib)
# add_subdirectory(opencv)
# target_link_libraries(protector PRIVATE opencv_core opencv_imgproc opencv_imgcodecs)

# Link CURL
find_package(CURL REQUIRED)
target_link_libraries(protector PRIVATE CURL::libcurl)

# Link libcamera
find_package(PkgConfig REQUIRED)
pkg_check_modules(LIBCAMERA REQUIRED libcamera)

# Include directories
include_directories(${LIBCAMERA_INCLUDE_DIRS})
link_directories(${LIBCAMERA_LIBRARY_DIRS})

# Enable testing
enable_testing()

# Add subdirectories
add_subdirectory(googletest)

# Test executable
add_executable(main_test test/main.cc test/http.cc)
target_link_libraries(main_test gtest_main)
include(GoogleTest)
gtest_discover_tests(main_test)
