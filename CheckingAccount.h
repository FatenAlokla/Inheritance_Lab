//
// Created by faten991349 on 2/24/2026.
//


#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "BankAccount.h"

class CheckingAccount : public BankAccount {
private:
    double transactionFee;

public:
    CheckingAccount(const std::string& name, double initialBalance, double fee);
    void withdraw(double amount) override;
    void printInfo() const override;
};

#endif