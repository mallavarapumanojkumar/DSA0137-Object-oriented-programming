#include <iostream>
#include <string>

class Employee {
private:
    std::string name;
    double salary;

public:
    void setName(std::string employeeName) {
        if (!employeeName.empty()) {
            name = employeeName;
        }
    }

    std::string getName() {
        return name;
    }

    void setSalary(double employeeSalary) {
        if (employeeSalary >= 0) {
            salary = employeeSalary;
        } else {
            salary = 0;
        }
    }

    double getSalary() {
        return salary;
    }
};

int main() {
    Employee emp;
    emp.setName("Bob");
    emp.setSalary(50000);
    std::cout << "Employee: " << emp.getName() << std::endl;
    std::cout << "Salary: $" << emp.getSalary() << std::endl;
    emp.setSalary(-1000);
    std::cout << "Adjusted Salary: $" << emp.getSalary() << std::endl;
    return 0;
}
