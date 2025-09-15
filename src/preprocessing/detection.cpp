#include "detection.h"

HornetDetector::HornetDetector(){}

void HornetDetector::preprocessImage(const cv::Mat& input, cv::Mat& output) {
    cv::Mat gray;
    cv::cvtColor(input, gray, cv::COLOR_BGR2GRAY);
    cv::GaussianBlur(gray, gray, cv::Size(5, 5), 1.4);
    cv::Canny(gray, output, 100, 200);
}

void HornetDetector::segmentYellowRegions(const cv::Mat& input, cv::Mat& mask) {
    cv::Mat hsv;
    cv::cvtColor(input, hsv, cv::COLOR_BGR2HSV);
    // Yellow range based on hornet colors (adjust based on image analysis)
    cv::inRange(hsv, cv::Scalar(20,100,100), cv::Scalar(30,255,255), mask);
    // Optional: Morphological operations to reduce noise
    cv::erode(mask, mask, cv::getStructuringElement(cv::MORPH_ELLIPSE, cv::Size(3,3)));
    cv::dilate(mask, mask, cv::getStructuringElement(cv::MORPH_ELLIPSE, cv::Size(3,3)));
}

void HornetDetector::detectAndDrawHornets(const cv::Mat& input, cv::Mat& output) {
    cv::Mat edges, mask;  
    output = input.clone();

    segmentYellowRegions(input, mask);

    preprocessImage(input, edges);

    std::vector<std::vector<cv::Point>> contours;
    cv::findContours(edges, contours, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);

    for (const auto& contour : contours) {
        double area = cv::contourArea(contour);
        if (area < 500) continue; // filter small contours (e.g. bees or noise)

        cv::Rect bbox = cv::boundingRect(contour);
        double aspectRatio = (double) bbox.width / bbox.height;
        // Draw bounding box
            cv::rectangle(output, bbox, cv::Scalar(0,255,0), 2);
            cv::putText(output, "Hornet", cv::Point(bbox.x, bbox.y - 10), cv::FONT_HERSHEY_SCRIPT_SIMPLEX,
                0.5, cv::Scalar(0, 255, 0), 2);
        // Filter based on hornet-like shape (adjust thresholds based on image)
        // if (area > 500 && aspectRatio > 1.5 && aspectRatio < 4.0) {
        //     // Draw bounding box
        //     cv::rectangle(output, bbox, cv::Scalar(0,255,0), 2);
        //     cv::putText(output, "Hornet", cv::Point(bbox.x, bbox.y - 10), cv::FONT_HERSHEY_SCRIPT_SIMPLEX,
        //         0.5, cv::Scalar(0, 255, 0), 2);
            
        // }
    }
}

void preprocessing() {
    // Load the image
    cv::Mat image = cv::imread("/home/leonardocarlas/Documents/protector/imgs/1.jpg"); // Replace with your image path
    if (image.empty()) {
        std::cerr << "Error loading image!" << std::endl;
    }

    // Convert to grayscale
    cv::Mat gray;
    cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);

    // Apply Gaussian blur to reduce noise
    cv::GaussianBlur(gray, gray, cv::Size(5, 5), 1.4);

    // Apply Canny edge detection
    cv::Mat edges;
    double threshold1 = 100;
    double threshold2 = 200;
    cv::Canny(gray, edges, threshold1, threshold2);

    // Display results
    cv::imshow("Original Image", image);
    cv::imshow("Canny Edges", edges);
    cv::waitKey(0);

}
