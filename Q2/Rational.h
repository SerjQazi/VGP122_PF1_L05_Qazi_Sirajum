#ifndef RATIONAL_H
#define RATIONAL_H

#include <string>

class Rational {
private:
    int numerator;
    int denominator;

    void reduce(); // Helper to reduce fraction to lowest terms
    int gcd(int a, int b); // Helper for greatest common divisor

public:
    Rational(int num = 0, int denom = 1); // Default & parameterized constructor

    Rational add(const Rational& other) const;
    Rational subtract(const Rational& other) const;
    Rational multiply(const Rational& other) const;
    Rational divide(const Rational& other) const;

    std::string toRationalString() const;
    double toDouble() const;
};

#endif
