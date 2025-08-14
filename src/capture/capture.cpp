#include <iostream>
#include <fstream>


bool saveToSDCard(const std::string& filePath, const std::string& data) {
    std::ofstream outFile(filePath);

    if (!outFile) {
        std::cerr << "Error: Could not open file at " << filePath << std::endl;
        return false;
    }

    outFile << data;
    outFile.close();

    std::cout << "Data successfully written to " << filePath << std::endl;
    return true;
}

// int main() {
//     // Example usage
//     std::string sdCardPath = "/media/pi/SDCARD/data.txt";
//     std::string content = "Hello from Raspberry Pi!\nThis is saved via a function.\n";

//     if (!saveToSDCard(sdCardPath, content)) {
//         std::cerr << "Failed to write to SD card." << std::endl;
//         return 1;
//     }

//     return 0;
// }
