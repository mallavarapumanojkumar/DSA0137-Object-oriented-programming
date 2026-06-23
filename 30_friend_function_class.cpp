#include <iostream>
#include <string>

class SecureData {
private:
    std::string secretCode;

public:
    SecureData(std::string code) {
        secretCode = code;
    }

    friend void revealSecret(const SecureData& data);
    friend class Auditor;
};

void revealSecret(const SecureData& data) {
    std::cout << "Secret Code (revealed by friend function): " << data.secretCode << std::endl;
}

class Auditor {
public:
    void audit(const SecureData& data) {
        std::cout << "Auditing... Code is: " << data.secretCode << std::endl;
    }
};

int main() {
    SecureData data("X98-23B-7F");
    revealSecret(data);

    Auditor auditor;
    auditor.audit(data);

    return 0;
}
