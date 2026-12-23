#ifndef TEST_DATE_H
#define TEST_DATE_H
#include <iosfwd>

struct Date {
    int date;
    int month;
    int year;
};

std::ostream & operator<<(std::ostream & out, const Date & date);

void afficher_date(const Date &date);
bool isLeapYear(const Date &date);

#endif //TEST_DATE_H
