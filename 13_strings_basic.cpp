#include <iostream>
#include <string>

int main() {
    std::string str1 = "Hello";
    std::string str2 = "World";
    std::string combined = str1 + " " + str2;

    std::cout << "Combined: " << combined << std::endl;
    std::cout << "Length: " << combined.length() << std::endl;
    std::cout << "First char: " << combined[0] << std::endl;

    size_t pos = combined.find("World");
    if (pos != std::string::npos) {
        std::cout << "Found World at index: " << pos << std::endl;
    }

    return 0;
}
