#pragma once
#include <string>
#include <ostream>

class Date {
private:
    int month_;
    int day_;
    int year_;
    
public:
    Date(int year, int month, int day);
    int getMonth() const;
    int getDay() const;
    int getYear() const;
    bool isDate(int month, int day);

    friend std::ostream& operator<<(std::ostream& os, const Date& date);
    friend std::istream& operator>>(std::istream& is, Date& date);
};

