#include "SavingsAccount.h"

// Initialize static member
double SavingsAccount::annualInterestRate = 0.0;

// Constructor
SavingsAccount::SavingsAccount(double initialBalance) {
    savingsBalance = (initialBalance >= 0.0 ? initialBalance : 0.0);
}

// Apply monthly interest
void SavingsAccount::calculateMonthlyInterest() {
    double monthlyInterest = savingsBalance * (annualInterestRate / 12);
    savingsBalance += monthlyInterest;
}

// Modify static annual interest rate
void SavingsAccount::modifyInterestRate(double newRate) {
    annualInterestRate = newRate;
}

// Getter
double SavingsAccount::getSavingsBalance() const {
    return savingsBalance;
}
