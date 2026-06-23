#include <iostream>
#include <string>

class Shape {
public:
    std::string color;

    void setColor(std::string c) {
        color = c;
    }
};

class Circle : public Shape {
public:
    double radius;

    void drawCircle() {
        std::cout << "Drawing a " << color << " circle with radius " << radius << std::endl;
    }
};

class Rectangle : public Shape {
public:
    double width;
    double height;

    void drawRectangle() {
        std::cout << "Drawing a " << color << " rectangle with size " << width << "x" << height << std::endl;
    }
};

int main() {
    Circle c;
    c.setColor("Red");
    c.radius = 5.5;
    c.drawCircle();

    Rectangle r;
    r.setColor("Blue");
    r.width = 4.0;
    r.height = 6.0;
    r.drawRectangle();

    return 0;
}
