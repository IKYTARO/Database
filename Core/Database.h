#pragma once

#include "Date.h"

#include <string>
#include <vector>
#include <iostream>
#include <map>
#include <set>

class Database {
public:
    Database();
    ~Database();

    void Add(Date date, std::string event);

    void Print(std::ostream& os);

    std::string Last(Date const& date);

    template<class Predicate>
    int RemoveIf(Predicate predicate) {
        return 0;
    }

    template<class Predicate>
    std::vector<std::string> FindIf(Predicate predicate) {
        return {};
    }

private:
    std::map<Date, std::vector<std::string>> dateEventsMap{};
    std::set<std::string> events{};
};
