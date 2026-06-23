#include <iostream>

class Device {
public:
    int id = 100;
};

class Scanner : virtual public Device {};

class Printer : virtual public Device {};

class Copier : public Scanner, public Printer {
public:
    void printId() {
        std::cout << "Device ID: " << id << std::endl;
    }
};

int main() {
    Copier c;
    c.printId();
    return 0;
}
