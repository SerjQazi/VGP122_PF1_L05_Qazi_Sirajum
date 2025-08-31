#include <iostream>
#include "Date.h"

// Constructor
Date::Date(int m, int d, int y) {
    setMonth(m); // validates month
    day = d;
    year = y;
}

// Setters
void Date::setMonth(int m) {
    if (m >= 1 && m <= 12) {
        month = m;
    }
    else {
        month = 1; // default to 1 if invalid
    }
}

void Date::setDay(int d) {
    day = d;
}

void Date::setYear(int y) {
    year = y;
}

// Getters
int Date::getMonth() const {
    return month;
}

int Date::getDay() const {
    return day;
}

int Date::getYear() const {
    return year;
}

// Display
void Date::displayDate() const {
    std::cout << month << "/" << day << "/" << year << std::endl;
}
