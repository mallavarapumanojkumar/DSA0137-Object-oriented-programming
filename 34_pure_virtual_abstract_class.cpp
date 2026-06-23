#include <iostream>

class Printer {
public:
    virtual void print() = 0;
    virtual ~Printer() {}
};

class InkjetPrinter : public Printer {
public:
    void print() override {
        std::cout << "Printing using Inkjet technology..." << std::endl;
    }
};

class LaserPrinter : public Printer {
public:
    void print() override {
        std::cout << "Printing using Laser technology..." << std::endl;
    }
};

int main() {
    Printer* p1 = new InkjetPrinter();
    Printer* p2 = new LaserPrinter();

    p1->print();
    p2->print();

    delete p1;
    delete p2;

    return 0;
}
