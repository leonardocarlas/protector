cmake_minimum_required(VERSION 3.14)
project(protector)

# GoogleTest requires at least C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(PROJECT_NAME protector)

set(SRC
    src/main.cpp
    src/capture/capture.h
    src/capture/capture.cpp
)

add_executable(${PROJECT_NAME} ${SRC})


# Enable testing
enable_testing()

# Add subdirectories
add_subdirectory(googletest)
# add_subdirectory(opencv)

# Add the test executable
add_executable(main_test test/main.cc)

# Link GoogleTest libraries
target_link_libraries(main_test gtest_main)

# Include GoogleTest module
include(GoogleTest)

find_package(CURL REQUIRED)

# Link OpenCV to your main app
# target_link_libraries(protector opencv_core opencv_imgproc)
target_link_libraries(protector PRIVATE CURL::libcurl)

# Discover and register tests
gtest_discover_tests(main_test)
