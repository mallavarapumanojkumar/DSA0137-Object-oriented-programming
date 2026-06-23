#include <iostream>

void modifyByValue(int x) {
    x = 100;
}

void modifyByReference(int& x) {
    x = 100;
}

int main() {
    int num1 = 10;
    int num2 = 10;

    modifyByValue(num1);
    modifyByReference(num2);

    std::cout << "num1 (after modifyByValue): " << num1 << std::endl;
    std::cout << "num2 (after modifyByReference): " << num2 << std::endl;

    return 0;
}
