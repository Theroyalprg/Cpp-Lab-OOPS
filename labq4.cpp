#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string depositorName;
    long accountNumber;
    double balance;

public:
    // Constructor to initialize account
    BankAccount(string name, long accNum, double initialBalance) 
        : depositorName(name), accountNumber(accNum), balance(initialBalance) {}

    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) balance -= amount;
    }

    void display() {
        cout << "\nAccount Details:\n"
             << "Depositor: " << depositorName << "\n"
             << "Account #: " << accountNumber << "\n"
             << "Balance: $" << balance << "\n";
    }
};

int main() {
    // Initialize account using constructor
    BankAccount myAccount("Prg", 123456789, 5000.0);

    // Test operations
    myAccount.display();
    
    myAccount.deposit(2500);
    cout << "\nAfter depositing $2500:";
    myAccount.display();
    
    // myAccount.withdraw(1200);
    // cout << "\nAfter withdrawing $1200:";
    // myAccount.display();
    
    // // Test insufficient funds
    // cout << "\nAttempting to withdraw $7000:";
    // myAccount.withdraw(7000);
    // myAccount.display();

    return 0;
}