#include <gtest/gtest.h>
#include "../src/http/get_sunrise_sunset.h"


TEST(SunsetCallTest, SunsetCallAssertions) {
    std::string url = "https://api.sunrise-sunset.org/json?lat=36.7201600&lng=-4.4203400&date=tomorrow";
    std::string jsonResponse = getSunriseSunsetData(url);

    std::cout << "API Response:\n" << jsonResponse << std::endl;
    EXPECT_NE(jsonResponse.find("\"status\":\"OK\""), std::string::npos);
    EXPECT_NE(jsonResponse.find("\"sunset\":"), std::string::npos);

}