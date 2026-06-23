#include <iostream>
#include <string>

template <typename T>
class Pair {
private:
    T first;
    T second;

public:
    Pair(T f, T s) : first(f), second(s) {}

    T getMax() const {
        return (first > second) ? first : second;
    }
};

int main() {
    Pair<int> intPair(15, 42);
    std::cout << "Max int: " << intPair.getMax() << std::endl;

    Pair<double> doublePair(3.14, 2.71);
    std::cout << "Max double: " << doublePair.getMax() << std::endl;

    Pair<std::string> stringPair("apple", "banana");
    std::cout << "Max string: " << stringPair.getMax() << std::endl;

    return 0;
}
