#include "Rational.h"
#include <stdexcept>
#include <sstream>
#include <cmath>

// Greatest common divisor (Euclidean algorithm)
int Rational::gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return (a == 0 ? 1 : a);
}

// Reduce fraction to lowest terms
void Rational::reduce() {
    if (denominator == 0) {
        throw std::invalid_argument("Denominator cannot be zero.");
    }
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    int divisor = gcd(numerator, denominator);
    numerator /= divisor;
    denominator /= divisor;
}

// Constructor
Rational::Rational(int num, int denom) : numerator(num), denominator(denom) {
    reduce();
}

// Addition
Rational Rational::add(const Rational& other) const {
    int num = numerator * other.denominator + other.numerator * denominator;
    int denom = denominator * other.denominator;
    return Rational(num, denom);
}

// Subtraction
Rational Rational::subtract(const Rational& other) const {
    int num = numerator * other.denominator - other.numerator * denominator;
    int denom = denominator * other.denominator;
    return Rational(num, denom);
}

// Multiplication
Rational Rational::multiply(const Rational& other) const {
    int num = numerator * other.numerator;
    int denom = denominator * other.denominator;
    return Rational(num, denom);
}

// Division
Rational Rational::divide(const Rational& other) const {
    if (other.numerator == 0) {
        throw std::invalid_argument("Division by zero.");
    }
    int num = numerator * other.denominator;
    int denom = denominator * other.numerator;
    return Rational(num, denom);
}

// String representation
std::string Rational::toRationalString() const {
    std::ostringstream oss;
    oss << numerator << "/" << denominator;
    return oss.str();
}

// Convert to double
double Rational::toDouble() const {
    return static_cast<double>(numerator) / denominator;
}
