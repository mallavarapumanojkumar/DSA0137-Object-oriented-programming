#include <iostream>
#include <string>

struct Point {
    int x;
    int y;
};

struct Person {
    std::string name;
    int age;
    Point location;
};

int main() {
    Person person;
    person.name = "Alice";
    person.age = 25;
    person.location.x = 10;
    person.location.y = 20;

    std::cout << "Name: " << person.name << std::endl;
    std::cout << "Age: " << person.age << std::endl;
    std::cout << "Location: (" << person.location.x << ", " << person.location.y << ")" << std::endl;

    return 0;
}
