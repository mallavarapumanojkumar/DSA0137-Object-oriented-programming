#include <iostream>

int main() {
    int numbers[5] = {12, 45, 2, 67, 33};
    int maxVal = numbers[0];

    for (int i = 1; i < 5; i++) {
        if (numbers[i] > maxVal) {
            maxVal = numbers[i];
        }
    }

    std::cout << "Maximum value: " << maxVal << std::endl;
    return 0;
}
