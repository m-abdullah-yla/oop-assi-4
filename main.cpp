#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;
public:

    BankAccount(string n, double b) : name(n) {
        cout << "Constructor called for " << name << endl;
        if (b < 0) {
            throw invalid_argument("Cannot create account with negative balance!");
        }
        balance = b;
        cout << "Account created successfully for " << name
            << " with balance: " << balance << endl;
    }


    ~BankAccount() {
        cout << "Destructor called for " << name << endl;
    }


    void withdraw(double amount) {
        if (amount > balance) {
            throw runtime_error("Insufficient balance for withdrawal!");
        }
        balance -= amount;
        cout << "Withdrawal successful. New balance: " << balance << endl;
    }


    void display() {
        cout << "Account: " << name << ", Balance: " << balance << endl;
    }
};

int main() {
    BankAccount* account = nullptr;


    try {
        account = new BankAccount("abdullah", -100);
    }
    catch (invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
        delete account;
    }

    cout << "--------------------------" << endl;


    try {
        account = new BankAccount("yashfa", 500);
        account->display();


        account->withdraw(200);


        account->withdraw(400);
    }
    catch (invalid_argument& e) {
        cout << "Account creation error: " << e.what() << endl;
    }
    catch (runtime_error& e) {
        cout << "Withdrawal error: " << e.what() << endl;
    }


    delete account;

    return 0;
}