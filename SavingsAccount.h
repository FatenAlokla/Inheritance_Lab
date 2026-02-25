//
// Created by faten991349 on 2/24/2026.
//

#ifndef INHERITANCE_LAB_SAVINGSACCOUNT_H
#define INHERITANCE_LAB_SAVINGSACCOUNT_H

#endif //INHERITANCE_LAB_SAVINGSACCOUNT_H



#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "BankAccount.h"

class SavingsAccount : public BankAccount {
private:
    double interestRate; //

public:
    SavingsAccount(const std::string& name, double initialBalance, double rate);
    void calculateInterest();
    void printInfo() const override;
};

#endif