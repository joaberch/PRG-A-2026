#include <array>
#include <iostream>
#include <string>

using namespace std;

struct Date {
   int day;
   int month;
   int year;
};

struct Personne {
   string firstname;
   string lastname;
   Date birthday;
};

ostream& operator<<(ostream& os, const Date &date) {
   return os << date.day << "." << date.month << "." << date.year;
}

ostream& operator<<(ostream& os, const Personne &person) {
   os << "prenom : " << person.firstname << endl;
   os << "nom    : " << person.lastname << endl;
   os << "date   : " << person.birthday << endl;
   return os;
}

ostream& operator<<(ostream& os, const array<Personne,4>& carnet) {
   for (auto e : carnet) {
      os << e << endl;
   }
   return os;
}

array<Personne, 4> carnet {Personne{"Jean",   "Veuxplus", Date{ 7,  4, 1975}},
   Personne{"Alain",  "Verse",    Date{21, 12, 2018}},
   Personne{"Justin", "Ptipeu",   Date{ 1,  8, 2023}},
   Personne{"Rémi",   "Fasol",    Date{17,  5, 1957}}};

int main() {
   cout << carnet << endl;
}