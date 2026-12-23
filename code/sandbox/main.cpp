#include <iostream>
#include <string>

struct Date {
    int jour;
    int mois;
    int annee;
};

bool isLeapYear(const Date& d) {
    return d.annee % 400 == 0 || (d.annee % 4 == 0 && d.annee % 100 != 0);
}

int yearDuration(const Date & d) {
    return isLeapYear(d) ? 366 : 365;
}

int monthDuration(const Date & d) {
    switch (d.mois) {
        case 2:
            return isLeapYear(d) ? 29 : 28;
        case 4: case 6: case 9: case 11:
            return 30;
        default:
            return 31;
    }
}

long long dateToLL(const Date & d) {
    long long r = 0;
    for (int i = 1; i < d.annee; i++) {
        r += yearDuration({1, 1, i});
    }
    for (int i = 1; i < d.mois; i++) {
        r += monthDuration({1,i, d.annee});
    }
    r += d.jour;
    return r;
}

long long jours_entre(const Date & d1, const Date & d2) {
    return dateToLL(d2) - dateToLL(d1);
}

std::string to_string(const Date & d) {
    return std::to_string(d.jour) + '/' + std::to_string(d.mois) + '/' + std::to_string(d.annee);
}

int main() {
    Date d1{31, 1, 1973};
    Date d2{7, 11, 2023};
    std::cout << jours_entre(d1, d2) << " jours entre "
         << to_string(d1) << " et "
         << to_string(d2) << std::endl;
}