#include <iostream>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    BankAccount(string n, double b) : name(n), balance(b) {}

    void deposit(double amt) { balance += amt; }

    void withdraw(double amt) {
        if (amt <= balance)
            balance -= amt;
        else
            cout << "Insufficient balance!\n";
    }

    void display() {
        cout << "Name: " << name << " | Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b("Sahanaa", 5000);
    b.deposit(2000);
    b.withdraw(3000);
    b.display();
}