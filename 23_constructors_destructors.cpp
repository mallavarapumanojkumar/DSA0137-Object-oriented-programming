#include <iostream>
#include <string>

class Book {
public:
    std::string title;
    double price;

    Book() {
        title = "Unknown";
        price = 0.0;
        std::cout << "Default Constructor Called" << std::endl;
    }

    Book(std::string t, double p) {
        title = t;
        price = p;
        std::cout << "Parameterized Constructor Called for: " << title << std::endl;
    }

    Book(const Book& other) {
        title = other.title + " (Copy)";
        price = other.price;
        std::cout << "Copy Constructor Called for: " << title << std::endl;
    }

    ~Book() {
        std::cout << "Destructor Called for: " << title << std::endl;
    }
};

int main() {
    {
        Book book1;
        Book book2("C++ Programming", 45.99);
        Book book3 = book2;
    }
    return 0;
}
