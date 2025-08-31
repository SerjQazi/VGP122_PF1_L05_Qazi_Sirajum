#pragma once
#ifndef DATE_H
#define DATE_H

class Date {
private:
    int month;
    int day;
    int year;

public:
    // Constructor
    Date(int m, int d, int y);

    // Setters
    void setMonth(int m);
    void setDay(int d);
    void setYear(int y);

    // Getters
    int getMonth() const;
    int getDay() const;
    int getYear() const;

    // Display function
    void displayDate() const;
};

#endif
