#ifndef CAPTURE_H
#define CAPTURE_H

#include <string>

/**
 * Thread that is used to take photo every 30 seconds
 */
void captureThread();

bool saveToSDCard(const std::string& filePath, const std::string& data);

#endif