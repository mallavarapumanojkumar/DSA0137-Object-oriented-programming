#include <iostream>
#include <string>

class Logger {
private:
    Logger() {
        std::cout << "Logger Instance Created" << std::endl;
    }

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

public:
    static Logger& getInstance() {
        static Logger instance;
        return instance;
    }

    void log(const std::string& message) {
        std::cout << "LOG: " << message << std::endl;
    }
};

int main() {
    Logger& logger1 = Logger::getInstance();
    logger1.log("First log message");

    Logger& logger2 = Logger::getInstance();
    logger2.log("Second log message");

    std::cout << "Address 1: " << &logger1 << std::endl;
    std::cout << "Address 2: " << &logger2 << std::endl;

    return 0;
}
