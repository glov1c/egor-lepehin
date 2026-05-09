#include <iostream>
#include <string>
using namespace std;

struct BankAccount {
    int accountNumber;
    string owner;
    double balance;

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited " << amount << ". New balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (balance >= amount) {
            balance -= amount;
            cout << "Withdrawn " << amount << ". New balance: " << balance << endl;
        } else {
            cout << "Insufficient funds! Current balance: " << balance << endl;
        }
    }

    void printSummary() {
        cout << "Account #" << accountNumber << endl;
        cout << "Owner: " << owner << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    cout << "Student: Егор Лепехин" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: 3.1" << endl << endl;

    BankAccount acc;
    acc.accountNumber = 12345;
    acc.owner = "Ivan Petrov";
    acc.balance = 1000.0;

    acc.printSummary();
    cout << endl;

    acc.deposit(500.0);
    acc.withdraw(300.0);
    acc.withdraw(2000.0);

    cout << endl;
    acc.printSummary();

    return 0;
}
