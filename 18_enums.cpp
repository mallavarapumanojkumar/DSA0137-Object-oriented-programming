#include <iostream>

enum class TrafficLight {
    Red,
    Yellow,
    Green
};

int main() {
    TrafficLight light = TrafficLight::Yellow;

    if (light == TrafficLight::Red) {
        std::cout << "Stop!" << std::endl;
    } else if (light == TrafficLight::Yellow) {
        std::cout << "Caution!" << std::endl;
    } else if (light == TrafficLight::Green) {
        std::cout << "Go!" << std::endl;
    }

    return 0;
}
