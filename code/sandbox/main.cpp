
struct Date {
    int jour;
    int mois;
    int annee;
};

int isLeapYear(const Date & date) {
    return date.annee % 400 == 0 || (date.annee % 100 == 0 && date.annee % 4 == 0);
}

int dayInMonth(const Date & date) {
    enum class MonthList {JANVIER=1, FEVRIER, MARS, AVRIL, MAI, JUIN, JUILLET, AOUT, SEPTEMBRE, OCTOBRE, NOVEMBRE, DECEMBRE};

    switch (static_cast<MonthList>(date.jour)) {
        case MonthList::FEVRIER: isLeapYear(date); break;
        case MonthList::JANVIER:
        case MonthList::MARS:
        case MonthList::MAI:
        case MonthList::JUILLET:
        case MonthList::AOUT:
        case MonthList::OCTOBRE:
        case MonthList::DECEMBRE: return 31;
        case MonthList::AVRIL:
        case MonthList::JUIN:
        case MonthList::SEPTEMBRE:
        case MonthList::NOVEMBRE: return 30;
        default: return 0;
    }
}