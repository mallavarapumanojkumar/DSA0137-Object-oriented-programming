#include <iostream>
#include <string>

class Outer {
private:
    std::string outerName = "Outer Class";

public:
    class Inner {
    public:
        void display(const Outer& outer) {
            std::cout << "Inner class accessing " << outer.outerName << std::endl;
        }
    };

    void run() {
        Inner innerObj;
        innerObj.display(*this);
    }
};

int main() {
    Outer outerObj;
    outerObj.run();

    Outer::Inner innerObj;
    innerObj.display(outerObj);

    return 0;
}
