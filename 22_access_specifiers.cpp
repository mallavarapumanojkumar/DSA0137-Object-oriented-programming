#include <iostream>
#include <string>

class BankAccount {
private:
    double balance = 0.0;

public:
    std::string ownerName;

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    void showBalance() {
        std::cout << "Owner: " << ownerName << ", Balance: $" << balance << std::endl;
    }
};

int main() {
    BankAccount account;
    account.ownerName = "Alice";
    account.deposit(250.50);
    account.showBalance();
    return 0;
}
