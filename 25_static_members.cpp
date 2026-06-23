#include <iostream>

class Counter {
private:
    static int count;

public:
    Counter() {
        count++;
    }

    static int getCount() {
        return count;
    }
};

int Counter::count = 0;

int main() {
    std::cout << "Initial Count: " << Counter::getCount() << std::endl;
    Counter c1;
    Counter c2;
    Counter c3;
    std::cout << "Count after 3 objects: " << Counter::getCount() << std::endl;
    return 0;
}
