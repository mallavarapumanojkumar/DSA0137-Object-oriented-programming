#include <iostream>
#include <string>

class Student {
public:
    std::string name;
    int rollNumber;

    void displayInfo() {
        std::cout << "Name: " << name << ", Roll Number: " << rollNumber << std::endl;
    }
};

int main() {
    Student student1;
    student1.name = "John Doe";
    student1.rollNumber = 101;
    student1.displayInfo();
    return 0;
}
