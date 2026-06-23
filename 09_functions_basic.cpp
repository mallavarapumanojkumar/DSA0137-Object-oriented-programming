#include <iostream>

int add(int a, int b) {
    return a + b;
}

void greet() {
    std::cout << "Welcome to C++ programming!" << std::endl;
}

int main() {
    greet();
    int result = add(5, 7);
    std::cout << "Result: " << result << std::endl;
    return 0;
}
