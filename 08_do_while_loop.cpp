#include <iostream>

int main() {
    int val = 10;

    do {
        std::cout << "Value: " << val << std::endl;
        val -= 2;
    } while (val > 0);

    return 0;
}
