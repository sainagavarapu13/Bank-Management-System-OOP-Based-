#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    int accountNumber;
    double balance;

public:       
    BankAccount() {
        balance = 0;
    }

    void createAccount() {
        cout << "Enter account holder name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter account number: ";
        cin >> accountNumber;
        cout << "Account created successfully\n";
    }

    void deposit() {
        double amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        balance += amount;
        cout << "Amount deposited successfully\n";
    }

    void withdraw() {
        double amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;
        if (amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn successfully\n";
        } else {
            cout << "Insufficient balance\n";
        }
    }

    void checkBalance() {
        cout << "Current balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;
    int choice;

    while (true) {
        cout << "\n1. Create Account\n2. Deposit\n3. Withdraw\n4. Check Balance\n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
            account.createAccount();
        else if (choice == 2)
            account.deposit();
        else if (choice == 3)
            account.withdraw();
        else if (choice == 4)
            account.checkBalance();
        else if (choice == 5)
            break;
        else
            cout << "Invalid choice\n";
    }

    return 0;
}
