#include <iostream>

int main() {
    char option = 'B';

    switch (option) {
        case 'A':
            std::cout << "Option A selected." << std::endl;
            break;
        case 'B':
            std::cout << "Option B selected." << std::endl;
            break;
        case 'C':
            std::cout << "Option C selected." << std::endl;
            break;
        default:
            std::cout << "Invalid option." << std::endl;
            break;
    }

    return 0;
}
