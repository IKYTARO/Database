#pragma once

#include <sstream>

class Date {
public:
    Date() = default;
    Date(int year, int month, int day);

    int year() const;
    int month() const;
    int day() const;

    friend std::ostream& operator<<(std::ostream& os, Date const& date);
    friend bool operator==(Date const& date1, Date const& date2);
    friend bool operator!=(Date const& date1, Date const& date2);
    friend bool operator<(Date const& date1, Date const& date2);
    friend bool operator>(Date const& date1, Date const& date2);

private:
    int year_;
    int month_;
    int day_;
};