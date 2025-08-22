#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;                 // Non-static data member for individual account

    // Static data member to keep track of total accounts
    static int totalAccounts;          

public:
    // Function to set account number and increment total accounts
    void setAccountNumber(int accNum) {
        accountNumber = accNum;
        totalAccounts++;   // Increment counter whenever new account is set
    }

    // Function to display account number of the object
    void showAccountNumber() {
        cout << "Account Number: " << accountNumber << endl;
    }

    // Static function to display total accounts created
    static void showTotalAccounts() {
        cout << "Total Accounts Created: " << totalAccounts << endl;
    }
};

// Definition of static member outside class
int BankAccount::totalAccounts = 0;

int main() {
    BankAccount acc1, acc2, acc3;

    acc1.setAccountNumber(1001);
    acc2.setAccountNumber(1002);
    acc3.setAccountNumber(1003);

    acc1.showAccountNumber();
    acc2.showAccountNumber();
    acc3.showAccountNumber();

    // Display total number of accounts created
    BankAccount::showTotalAccounts();

    return 0;
}