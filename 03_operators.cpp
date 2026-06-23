#include <iostream>

int main() {
    int x = 10;
    int y = 20;

    std::cout << "x < y: " << (x < y) << std::endl;
    std::cout << "x == y: " << (x == y) << std::endl;
    std::cout << "x != y: " << (x != y) << std::endl;

    bool cond1 = (x < 15);
    bool cond2 = (y > 15);

    std::cout << "cond1 && cond2: " << (cond1 && cond2) << std::endl;
    std::cout << "cond1 || cond2: " << (cond1 || cond2) << std::endl;
    std::cout << "!cond1: " << (!cond1) << std::endl;

    return 0;
}
