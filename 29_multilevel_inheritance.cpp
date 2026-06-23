#include <iostream>

class Vehicle {
public:
    void start() {
        std::cout << "Vehicle started." << std::endl;
    }
};

class Car : public Vehicle {
public:
    void honk() {
        std::cout << "Car is honking: Beep Beep!" << std::endl;
    }
};

class SportsCar : public Car {
public:
    void turboBoost() {
        std::cout << "SportsCar turbo boost activated!" << std::endl;
    }
};

int main() {
    SportsCar myCar;
    myCar.start();
    myCar.honk();
    myCar.turboBoost();
    return 0;
}
