#ifndef DETECTION_H
#define DETECTION_H

#include <opencv2/imgcodecs.hpp>
#include <opencv2/imgproc.hpp>
#include <opencv2/ml.hpp>
#include <opencv2/highgui.hpp>

class HornetDetector {
public:
    HornetDetector();
    void detectAndDrawHornets(const cv::Mat& input, cv::Mat& output);

private:
    void preprocessImage(const cv::Mat& input, cv::Mat& output);
    void segmentYellowRegions(const cv::Mat& input, cv::Mat& mask);
};

#endif