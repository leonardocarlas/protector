#include <iostream>
#include <string>
#include <curl/curl.h>

size_t WriteCallback(void* contents, size_t size, size_t nmemb, void* userp);

std::string httpPostRequest(const std::string& url, const std::string& postData);