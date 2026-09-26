// Modern C++ Banking & Transaction Engine
#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <iomanip>

struct Transaction {
    std::string type;
    double amount;
    std::string timestamp;
};

class BankAccount {
private:
    std::string accountHolder;
    double balance;
    std::vector<Transaction> history;

public:
    BankAccount(const std::string& holder, double initialDeposit)
        : accountHolder(holder), balance(initialDeposit) {
        history.push_back({"INITIAL_DEPOSIT", initialDeposit, "2026-09-23"});
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            history.push_back({"DEPOSIT", amount, "2026-09-23"});
            std::cout << "Deposited $" << std::fixed << std::setprecision(2) << amount << std::endl;
        }
    }

    bool withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            history.push_back({"WITHDRAWAL", amount, "2026-09-23"});
            std::cout << "Withdrew $" << std::fixed << std::setprecision(2) << amount << std::endl;
            return true;
        }
        std::cout << "Withdrawal failed: Insufficient funds!" << std::endl;
        return false;
    }

    void printStatement() const {
        std::cout << "\n==========================================" << std::endl;
        std::cout << " ACCOUNT STATEMENT: " << accountHolder << std::endl;
        std::cout << " Current Balance: $" << std::fixed << std::setprecision(2) << balance << std::endl;
        std::cout << "------------------------------------------" << std::endl;
        for (const auto& tx : history) {
            std::cout << " [" << tx.timestamp << "] " << std::left << std::setw(16) << tx.type 
                      << " $" << tx.amount << std::endl;
        }
        std::cout << "==========================================\n" << std::endl;
    }
};

int main() {
    BankAccount account("Sadeepa Lakshan", 2500.0);
    account.deposit(750.50);
    account.withdraw(300.0);
    account.withdraw(5000.0); // Will trigger error
    account.printStatement();

    return 0;
}
