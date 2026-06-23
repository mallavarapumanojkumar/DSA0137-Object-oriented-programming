#include <iostream>

class Box {
private:
    int* data;

public:
    Box(int val) {
        data = new int(val);
    }

    Box(const Box& other) {
        data = new int(*other.data);
    }

    ~Box() {
        delete data;
    }

    void setValue(int val) {
        *data = val;
    }

    int getValue() const {
        return *data;
    }

    Box& operator=(const Box& other) {
        if (this != &other) {
            delete data;
            data = new int(*other.data);
        }
        return *this;
    }
};

int main() {
    Box b1(10);
    Box b2 = b1;
    b2.setValue(20);

    std::cout << "Box 1 value: " << b1.getValue() << std::endl;
    std::cout << "Box 2 value: " << b2.getValue() << std::endl;

    return 0;
}
