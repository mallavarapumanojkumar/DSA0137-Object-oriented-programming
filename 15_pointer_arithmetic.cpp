#include <iostream>

int main() {
    int arr[3] = {10, 20, 30};
    int* ptr = arr;

    std::cout << "Value at index 0: " << *ptr << std::endl;
    ptr++;
    std::cout << "Value at index 1: " << *ptr << std::endl;
    ptr++;
    std::cout << "Value at index 2: " << *ptr << std::endl;

    ptr = arr;
    std::cout << "Value at index 2 (using offset): " << *(ptr + 2) << std::endl;

    return 0;
}
