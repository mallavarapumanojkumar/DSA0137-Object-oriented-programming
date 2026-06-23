#include <iostream>

int main() {
    int* singlePtr = new int(100);
    std::cout << "Single value: " << *singlePtr << std::endl;
    delete singlePtr;

    int* arrayPtr = new int[3];
    arrayPtr[0] = 10;
    arrayPtr[1] = 20;
    arrayPtr[2] = 30;

    for (int i = 0; i < 3; i++) {
        std::cout << "Array value at " << i << ": " << arrayPtr[i] << std::endl;
    }

    delete[] arrayPtr;

    return 0;
}
