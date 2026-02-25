//
// Created by faten991349 on 2/24/2026.
//



#include <iostream>
#include <vector>
#include <memory>
#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"
using namespace std;
// cout << "Debug:
void displayAllAccounts(const vector<unique_ptr<BankAccount>>& accounts) {
    if (accounts.empty()) {
        cout << "No accounts available.\n";
        return;
    }
    for (size_t i = 0; i < accounts.size(); ++i) {
        cout << i + 1 << ". ";
        accounts[i]->printInfo();
    }
}

int main() {
    vector<unique_ptr<BankAccount>> accounts;
    int choice;


    do {
        cout << "\n=== Bank Account Menu ===\n";

        cout << "1. Create Checking Account\n";

        cout << "2. Create Savings Account\n";
        cout << "3. Deposit\n";

        cout << "4. Withdraw\n";
        cout << "5. Show All Accounts\n";

        cout << "6. Calculate Interest (Savings only)\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            double balance, fee;
            cout << "Enter account holder name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter initial balance: ";
            cin >> balance;
            cout << "Enter transaction fee: ";
            cin >> fee;
            accounts.push_back(make_unique<CheckingAccount>(name, balance, fee));
            cout << "Checking account created.\n";
        }
        else if (choice == 2) {
            string name;
            double balance, rate;
            cout << "Enter account holder name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter initial balance: ";
            cin >> balance;
            cout << "Enter interest rate (%): ";
            cin >> rate;
            accounts.push_back(make_unique<SavingsAccount>(name, balance, rate));
            cout << "Savings account created.\n";
        }
        else if (choice == 3) {
            if (accounts.empty()) { cout << "No accounts.\n"; continue; }
            displayAllAccounts(accounts);
            int idx;
            double amount;
            cout << "Select account number: ";
            cin >> idx;
            if (idx < 1 || idx > static_cast<int>(accounts.size())) {
                cout << "Invalid index.\n";

                continue;
            }
            cout << "Enter amount to deposit: ";
            cin >> amount;
            accounts[idx-1]->deposit(amount);
        }
        else if (choice == 4) {
            if (accounts.empty()) { cout << "No accounts.\n"; continue; }
            displayAllAccounts(accounts);
            int idx;
            double amount;
            cout << "Select account number: ";
            cin >> idx;
            if (idx < 1 || idx > static_cast<int>(accounts.size())) {
                cout << "Invalid index.\n";
                continue;
            }
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            accounts[idx-1]->withdraw(amount);
        }

        else if (choice == 5) {

            displayAllAccounts(accounts);
        }
        else if (choice == 6) {
            if (accounts.empty()) { cout << "No accounts.\n"; continue; }
            displayAllAccounts(accounts);
            int idx;
            cout << "Select savings account number: ";
            cin >> idx;
            if (idx < 1 || idx > static_cast<int>(accounts.size())) {
                cout << "Invalid index.\n";
                continue;
            }
            //  SavingsAccount
            SavingsAccount* sa = dynamic_cast<SavingsAccount*>(accounts[idx-1].get());
            if (sa) {
                sa->calculateInterest();
            } else {
                cout << "That is not a savings account.\n";
            }
        }
    } while (choice != 0);

    return 0;
}