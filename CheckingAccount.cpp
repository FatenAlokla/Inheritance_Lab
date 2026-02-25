//
// Created by faten991349 on 2/24/2026.
//


#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(const std::string& name, double initialBalance, double fee)
    : BankAccount(name, initialBalance), transactionFee(fee) {}

void CheckingAccount::withdraw(double amount) {
    double total = amount + transactionFee;
    if (total <= balance) {
        balance -= total;
        std::cout << "Withdrew $" << amount << " + $" << transactionFee << " fee from "
                  << accountHolder << "'s checking account.\n";
    } else {
        std::cout << "Insufficient funds for withdrawal + fee!\n";
    }
}

void CheckingAccount::printInfo() const {
    std::cout << "Checking Account - Holder: " << accountHolder
              << ", Balance: $" << balance
              << ", Transaction Fee: $" << transactionFee << std::endl;
}