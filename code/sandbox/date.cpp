#include "date.h"

#include <iostream>
#include <ostream>

void afficher_date(const Date &date) {
    std::cout << date;
}

std::ostream & operator<<(std::ostream & out, const Date & date) {
    out << date.date << "." << date.month << "." << date.year;
    return out;
}