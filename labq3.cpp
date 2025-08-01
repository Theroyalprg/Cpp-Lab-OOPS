#include <iostream>
using namespace std;

class BankAccount {
    string name;
    long accNum;
    double balance;
public:
    BankAccount(string n, long a, double b) : name(n), accNum(a), balance(b) {}
    void deposit(double amt) { balance += amt > 0 ? amt : 0; }
    void withdraw(double amt) { 
        if(amt > 0 && amt <= balance) balance -= amt; 
    }
    void display() {
        cout << "Name: " << name << "\nBalance: " << balance << "\n";
    }
};

int main() {
    BankAccount acc("Prg", 12345, 1000);
    int choice;
    double amt;
    
    while(true) {
        cout << "\n1. Deposit\n2. Withdraw\n3. Display\n4. Exit\nChoice: ";
        cin >> choice;
        if(choice == 4) break;
        if(choice == 3) { acc.display(); continue; }
        cout << "Amount: ";
        cin >> amt;
     choice == 1 ? acc.deposit(amt) : acc.withdraw(amt);
    return 0;   }
    
}