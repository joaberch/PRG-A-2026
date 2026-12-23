#include <iostream>
#include <iomanip>
#include <string>

enum class Mois {JANVIER=1, FEVRIER, MARS, AVRIL, MAI, JUIN, JUILLET, AOUT, SEPTEMBRE, OCTOBRE, NOVEMBRE, DECEMBRE};

struct Date {
    int annee;
    Mois mois;
    int jour;
};

bool est_bissextile(const Date& d) {
    return d.annee % 400 == 0 or (d.annee % 4 == 0 and d.annee % 100 != 0);
}

int duree_annee(Date const& d) {
    return est_bissextile(d) ? 366 : 365;
}

int duree_mois(Date const& d) {
    switch(d.mois) {
        case Mois::FEVRIER:
            return est_bissextile(d) ? 29 : 28;
        case Mois::AVRIL:
        case Mois::JUIN:
        case Mois::SEPTEMBRE:
        case Mois::NOVEMBRE:
            return 30;
        default :
            return 31;
    }
}

Mois& increment(Mois& m) {
    return m = static_cast<Mois>(static_cast<int>(m) % 12 + 1);
}

int date_to_int(Date const& d) {
    int r = d.jour;
    for(Mois m = Mois::JANVIER; m < d.mois; increment(m))
        r += duree_mois(Date{1,m,d.annee});
    for(int a = 1; a < d.annee; ++a)
        r += duree_annee(Date{1,Mois::JANVIER,a});
    return r;
}

int jours_entre(Date const& d1, Date const& d2) {
    return date_to_int(d2) - date_to_int(d1);
}

std::string to_string(const Date& d) {
    std::stringstream out;
    out << std::setfill('0') << std::right
        << std::setw(2) << d.jour << '/'
        << std::setw(2) << static_cast<int>(d.mois) << '/'
        << std::setw(4) << d.annee;
    return out.str();
}

int main() {
    Date d1{31, Mois::JANVIER, 1973};
    Date d2{7, Mois::NOVEMBRE, 2023};
    std::cout << jours_entre(d1, d2) << " jours entre "
         << to_string(d1) << " et "
         << to_string(d2) << std::endl;
}