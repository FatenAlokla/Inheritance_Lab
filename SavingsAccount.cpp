//
// Created by faten991349 on 2/24/2026.
//

#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(const std::string& name, double initialBalance, double rate)
    : BankAccount(name, initialBalance), interestRate(rate) {}



void SavingsAccount::calculateInterest() {
    double interest = balance * (interestRate / 100.0);
    balance += interest;
    std::cout << "Interest of $" << interest << " added to " << accountHolder << "'s savings account.\n";
}




void SavingsAccount::printInfo() const {
    std::cout << "Savings Account - Holder: " << accountHolder
              << ", Balance: $" << balance
              << ", Interest Rate: " << interestRate << "%\n";
}