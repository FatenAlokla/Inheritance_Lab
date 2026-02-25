//
// Created by faten991349 on 2/24/2026.
//



#include "BankAccount.h"


BankAccount::BankAccount(const std::string& name, double initialBalance)

: accountHolder(name), balance(initialBalance) {}



BankAccount::~BankAccount() {}


void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        std::cout << "Deposited $" << amount << " to " << accountHolder << "'s account.\n";
    }
}

void BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        std::cout << "Withdrew $" << amount << " from " << accountHolder << "'s account.\n";
    } else {

        std::cout << "Insufficient funds or invalid amount!\n";
    }
}


void BankAccount::printInfo() const {
    std::cout << "Account Holder: " << accountHolder << ", Balance: $" << balance << std::endl;
}

std::string BankAccount::getAccountHolder() const { return accountHolder; }

double BankAccount::getBalance() const { return balance; }
