#include <iostream>
using namespace std;

class Account {
private:
    string accountHolder;
    double balance;

public:
    static string bankName;      // static data member
    static double interestRate;  // static data member

    // Constructor
    Account(string name, double bal) {
        accountHolder = name;
        balance = bal;
    }

    // Function to deposit money
    void deposit(double amount) {
        balance += amount;
        cout << amount << " deposited to " << accountHolder << endl;
    }

    // Const function to show balance
    void showBalance() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Bank: " << bankName << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Balance: " << balance << endl;
        cout << "--------------------------" << endl;
    }
};

// Initialize static members
string Account::bankName = "National Bank";
double Account::interestRate = 5.0;

int main() {

    // Create 3 accounts
    Account a1("Ali", 1000);
    Account a2("Sara", 2000);
    Account a3("Ahmed", 3000);

    // Demonstrate deposit
    a1.deposit(500);
    a2.deposit(1000);

    cout << "\nAccount Details:\n";
    a1.showBalance();   // const function usage
    a2.showBalance();
    a3.showBalance();

    // Demonstrate static value sharing
    cout << "\nChanging Interest Rate...\n";
    Account::interestRate = 7.5;   // Changed once

    a1.showBalance();
    a2.showBalance();
    a3.showBalance();

    return 0;
}

