#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

class SavingsAccount {
private:
    double savingsBalance;                  // Individual account balance
    static double annualInterestRate;       // Shared annual interest rate

public:
    // Constructor
    SavingsAccount(double initialBalance = 0.0);

    // Calculates and applies monthly interest
    void calculateMonthlyInterest();

    // Static method to modify interest rate
    static void modifyInterestRate(double newRate);

    // Getter for balance
    double getSavingsBalance() const;
};

#endif
