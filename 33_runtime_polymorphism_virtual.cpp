#include <iostream>

class Base {
public:
    virtual void show() {
        std::cout << "Base class show function" << std::endl;
    }
};

class Derived : public Base {
public:
    void show() override {
        std::cout << "Derived class show function" << std::endl;
    }
};

int main() {
    Base* ptr;
    Base b;
    Derived d;

    ptr = &b;
    ptr->show();

    ptr = &d;
    ptr->show();

    return 0;
}
