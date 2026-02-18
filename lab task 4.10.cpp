#include <iostream>
using namespace std;

class Branch {
public:
    string branchName;
    string city;

    Branch(string name = "", string c = "") {
        branchName = name;
        city = c;
    }

    void showBranch() const {
        cout << "Branch: " << branchName << endl;
        cout << "City: " << city << endl;
    }
};

class Account {
private:
    string accountHolder;
    double balance;
    Branch* branch;          // Aggregation (Branch exists independently)

public:
    static string bankName;      // Shared by all accounts
    static float interestRate;   // Shared by all accounts

    // Constructor
    Account(string name = "", double bal = 0, Branch* b = nullptr) {
        accountHolder = name;
        balance = bal;
        branch = b;
    }

    // Const function to show balance
    void showBalance() const {
        cout << "Bank: " << bankName << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;

        if (branch != nullptr) {
            branch->showBranch();
        }

        cout << "--------------------------\n";
    }

    // Static function to update interest rate
    static void updateInterestRate(float newRate) {
        interestRate = newRate;
    }
};

// Initialize static members
string Account::bankName = "Global Trust Bank";
float Account::interestRate = 4.5;

int main() {

    // Branch objects exist independently
    Branch b1("Main Branch", "New York");
    Branch b2("City Branch", "Los Angeles");

    // Array of Account objects
    Account accounts[3] = {
        Account("Ali", 10000, &b1),
        Account("Sara", 15000, &b2),
        Account("Ahmed", 12000, &b1)
    };

    cout << "Initial Account Details:\n";
    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();   // const function usage
    }

    // Update interest rate for all accounts
    cout << "\nUpdating Interest Rate to 6%...\n";
    Account::updateInterestRate(6.0);

    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();
    }

    return 0;
}

