#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;
    static int totalAccounts;

public:
    // Default constructor
    BankAccount() {
        balance = 0;
        totalAccounts++;
    }

    // Parameterized constructor
    BankAccount(double b) {
        balance = b;
        totalAccounts++;
    }

    // Inline function
    inline void showBalance() {
        cout << "Balance: " << balance << endl;
    }

    // Static function
    static int getTotalAccounts() {
        return totalAccounts;
    }

    // Friend function
    friend void applyInterest(BankAccount &acc, double rate);

    // Destructor
    ~BankAccount() {
        cout << "Account closed" << endl;
        totalAccounts--;
    }
};

// Initialize static data member
int BankAccount::totalAccounts = 0;

// Friend function definition
void applyInterest(BankAccount &acc, double rate) {
    acc.balance += acc.balance * rate / 100;
}

int main() {
    BankAccount a1;
    BankAccount a2(5000);
    BankAccount a3(10000);

    cout << "Initial balances: " << endl;
    a1.showBalance();
    a2.showBalance();
    a3.showBalance();

    applyInterest(a2, 5);

    cout << "\nBalance after interest: " << endl;
    a2.showBalance();

    cout << "\nTotal accounts: " << BankAccount::getTotalAccounts() << endl;

    return 0;
}