#include <iostream>
#include <cstdlib>
#include <array>
#include <string>
#include <iomanip>

using namespace std;

//------------------------------------------------------------
// class Jour
// - déclaration
// - définitions
//------------------------------------------------------------

int modJour(const int val) {
   int r = val%7;
   if (r<0) r+=7;
   return r;
}

const array<string, 7> nomJour{"Lundi", "Mardi", "Mercredi", "Jeudi", "Vendredi", "Samedi", "Dimanche"};

class Jour {
public:
   enum class JOUR {lundi=0, mardi, mercredi, jeudi, vendredi, samedi, dimanche};

   Jour() : jour(JOUR::lundi) {}
   Jour(int val) : jour(static_cast<JOUR>(modJour(val))) {}
   Jour(JOUR& val) : jour(val) {}
   Jour(JOUR j) : jour(j) {}

   int getJour() const {return static_cast<int>(jour);}
   string toString() const {
      return nomJour.at(getJour());
   }

private:
   JOUR jour;
};

ostream& operator<<(ostream& os, const Jour& j) {
   return os << j.toString();
}
bool operator<(const Jour& j1, const Jour& j2) {
   return j1.getJour() < j2.getJour();
}
bool operator<=(const Jour& j1, const Jour& j2) {
   return j1.getJour() <= j2.getJour();
}
bool operator>(const Jour& j1, const Jour& j2) {
   return j1.getJour() > j2.getJour();
}
bool operator>=(const Jour& j1, const Jour& j2) {
   return j1.getJour() >= j2.getJour();
}
bool operator==(const Jour& j1, const Jour& j2) {
   return j1.getJour()==j2.getJour();
}

//------------------------------------------------------------
int main() {
   cout << std::left;

   Jour j1(4);
   Jour j2;

   cout << setw(20) << "Jour()             => " << Jour()                    << endl;
   cout << setw(20) << "Jour(JOUR)         => " << Jour(Jour::JOUR::mardi)   << endl;
   cout << setw(20) << "Jour(int)          => " << Jour(3)                   << endl;
   cout << setw(20) << "Jour(const Jour&)  => " << Jour(j1)                  << endl;
   cout << setw(20) << "operator=          => " << (j2 = j1)                 << endl;

   cout << endl;

   cout << setw(20) << "Jour(-3)           => " << Jour(-3)                  << endl;
   cout << setw(20) << "Jour(5)            => " << Jour( 5)                  << endl;
   cout << setw(20) << "Jour(10)           => " << Jour(10)                  << endl;

   j1 = Jour(Jour::JOUR::mercredi);

   cout << endl;
   cout << "j1 = " << j1                                                     << endl;
   cout << "j2 = " << j2                                                     << endl;
   cout << j1 << " <  " << j2 << " => " << (j1 <  j2 ? "true" : "false")     << endl;
   cout << j1 << " <= " << j2 << " => " << (j1 <= j2 ? "true" : "false")     << endl;
   cout << j1 << " >  " << j2 << " => " << (j1 >  j2 ? "true" : "false")     << endl;
   cout << j1 << " >= " << j2 << " => " << (j1 >= j2 ? "true" : "false")     << endl;
   cout << j1 << " == " << j2 << " => " << (j1 == j2 ? "true" : "false")     << endl;
   cout << j1 << " != " << j2 << " => " << (j1 != j2 ? "true" : "false")     << endl;

   return EXIT_SUCCESS;
}