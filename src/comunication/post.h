#include <iostream>
#include <string>
#include <curl/curl.h>

// Callback to capture response data
size_t WriteCallback(void* contents, size_t size, size_t nmemb, void* userp);

// Function to perform POST request
std::string httpPostRequest(const std::string& url, const std::string& postData);