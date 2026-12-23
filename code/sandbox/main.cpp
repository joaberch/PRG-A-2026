#include <iostream>
#include <array>
#include <string>

enum class                      Day { ERROR,   LUNDI,   MARDI,   MERCREDI,   JEUDI,   VENDREDI,   SAMEDI,   DIMANCHE};
const std::array<std::string, 8> DAY {"ERROR", "LUNDI", "MARDI", "MERCREDI", "JEUDI", "VENDREDI", "SAMEDI", "DIMANCHE"};

Day stringToDay(std::string day) {
    for (std::size_t i = 0; i < DAY.size(); ++i) {
        if (day == DAY[i]) {
            return static_cast<Day>(i);
        }
    }
    return Day::ERROR;
}

std::string DayToString(Day day) {
    if (day >= Day::LUNDI && day <= Day::DIMANCHE) {
        return DAY[static_cast<std::size_t>(day)];
    }
    return DAY[static_cast<std::size_t>(Day::ERROR)];
}