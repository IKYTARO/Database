#include "Date.h"

#include <tuple>

Date::Date(int year, int month, int day)
    : year_(year)
    , month_(month)
    , day_(day)
{}

int Date::year() const {
    return year_;
}

int Date::month() const {
    return month_;
}

int Date::day() const {
    return day_;
}

std::ostream& operator<<(std::ostream& os, Date const& date) {
    return os << date.year() << "-"
              << (date.month() < 10 ? "0" : "") << date.month() << "-"
              << (date.day() < 10 ? "0" : "") << date.day();
}

bool operator==(Date const& date1, Date const& date2) {
    return date1.year_ == date2.year_ && date1.month_ == date2.month_ && date1.day_ == date2.day_;
}

bool operator!=(Date const& date1, Date const& date2) {
    return !(date1 == date2);
}

bool operator<(Date const& date1, Date const& date2) {
    return std::tie(date1.year_, date1.month_, date1.day_) < std::tie(date2.year_, date2.month_, date2.day_);
}

bool operator>(Date const& date1, Date const& date2) {
    return std::tie(date1.year_, date1.month_, date1.day_) < std::tie(date2.year_, date2.month_, date2.day_);
}