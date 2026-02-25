

//
// Created by faten991349 on 2/24/2026.
//



#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include <iostream>

class BankAccount {
protected:
    std::string accountHolder;
    double balance;

public:
    BankAccount(const std::string& name, double initialBalance);
    virtual ~BankAccount();

    virtual void deposit(double amount);
    virtual void withdraw(double amount);
    virtual void printInfo() const;

    std::string getAccountHolder() const;
    double getBalance() const;
};

#endif