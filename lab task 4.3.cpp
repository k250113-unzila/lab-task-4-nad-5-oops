#include <iostream>
using namespace std;

class BankAccount {
private:
    static float interestRate;   // static data member

public:
    // Static function to change interest rate
    static void changeRate(float newRate) {
        interestRate = newRate;
    }

    // Function to show interest rate
    void showRate() {
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};

// Definition of static member outside class
float BankAccount::interestRate = 5.0;  // initial rate

int main() {
    BankAccount acc1, acc2, acc3;

    cout << "Initial Rate:\n";
    acc1.showRate();
    acc2.showRate();
    acc3.showRate();

    // Change interest rate once
    BankAccount::changeRate(7.5);

    cout << "\nAfter Changing Rate:\n";
    acc1.showRate();
    acc2.showRate();
    acc3.showRate();

    return 0;
}

