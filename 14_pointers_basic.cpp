#include <iostream>

int main() {
    int val = 42;
    int* ptr = &val;

    std::cout << "Value of val: " << val << std::endl;
    std::cout << "Address of val: " << &val << std::endl;
    std::cout << "Pointer value (address): " << ptr << std::endl;
    std::cout << "Value pointed to by ptr: " << *ptr << std::endl;

    *ptr = 100;
    std::cout << "Modified value of val: " << val << std::endl;

    return 0;
}
