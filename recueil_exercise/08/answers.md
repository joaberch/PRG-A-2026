#### 01-struct-definition
**TODO - bon pour la révision**
Indiquer si les définitions proposées sont correctes ou non.

1. 
```c
struct Date {
   int jour, mois, annee;
}
--
NOK
```

2. 
```c
struct Date {
   int jour;
   int mois;
   int annee;
};
--
OK
```

3. 
```c
struct Date {
   int jour, mois, annee;
};
--
OK
```

4. 
```c
struct Date {
   int jour; mois; annee;
};
--
NOK
```

5. 
```c
struct {
   int valeur;
} date;
--
OK
```
- type anonyme à `date`

6. 
```c
struct Vide {};
--
OK
```

7. 
```c
struct Struct {
   int  valeur;
   int* ptr = nullptr;
};
--
OK
```

8. 
```c
struct Struct {
   string text;
};
--
OK
```

9. 
```c
struct Details {
   int valeur;
};

struct Struct {
   char    car;
   Details details;
};
--
OK
```

10. 
```c
struct const Struct {
   int  valeur;
};
--
NOK
```

11. 
```c
struct Struct {
   const char car = 'A';
};
--
OK
```

12. 
```c
struct Struct {
   const char c;
};
--
OK
```

#### 02-struct-init
Soient les `struct` ci-dessous.

```c
struct Coord {
   int x, y, z;
};

struct Cercle {
   int   rayon;
   Coord centre;
};
```

Que valent les déclarations proposées ?

1. `Cercle cercle = {1, {2, 3, 4}};`
	- `r=1`, `Coord={2,3,4}`
2. `Cercle cercle = {1};`
	- `r=1`, `Coord={0, 0, 0}`
3. `Cercle cercle = {};`
	- `r=0`, `Coord={0,0,0}`
4. `Cercle cercle = {1, {2, 3}};`
	- `r=1`, `Coord={2, 3, 0}`
5. `Cercle cercle = {1, 2, 3, 4};`
	- `r=1`, `Coord={2,3,4}`
	- TODO
6. `Coord coord = {x=1, y=2, z=3};`
	- `err`, manque le `.` dans `.x=1`
7. `Coord coord = {.x=1, .y=2, .z=3};`
	- `r=n/a`, `Coord={1,2,3}`
	- TODO pas `0` mais `n/a`?
8. `Coord coord = {.x=1, .z=3};`
	- `r=n/a`, `Coord={1,0,3}`
9. `Coord coord;`
	- indéterminée
	
#### 03-struct-membre
**TODO - bon pour la révision**
Soient les déclarations ci-dessous.

```c
struct Coord {
   int x, y, z;
};

struct Cercle {
   int   rayon;
   Coord centre;
};

const Coord origine = {0, 0, 0};
Cercle cercle = {1, {2, 3, 4}};
Cercle* ptr = &cercle;
```

Les instructions sont-elles correctes ?

1. `cout << cercle.rayon;`
	- Oui
2. `cout << cercle->rayon;`
	- Non
3. `cout << *(&cercle).rayon;`
	- Non
4. `cercle.centre = origine;`
	- Oui
5. `ptr.rayon = 2;`
	- Non
6. `*ptr.rayon = 2;`
	- Non (priorité, `(*ptr).rayon` ou `ptr->rayon`)
7. `cercle.centre.x = 2;`
	- Oui
8. `ptr.centre.x = 2;`
	- Non
9. `Coord coord1 = cercle.centre;`
	- Oui
10. `Coord coord2 = ptr->centre;`
	- Oui
	
#### 04-date-person
Soit le programme principal mis à disposition.

Ecrire les librairies _Date_ et _Personne_ de sorte à ce que le programme produise le résultat ci-après.

```
une date     : 30.10.2023

Nom          : Anna
Adresse      : Yverdon
Anniversaire : 30.10.2023
```

```c
#include <iostream>
#include <cstdlib>

#include "date.h"
#include "personne.h"

using namespace std;
int main() {

   Date uneDate = {30, 10, 2023};
   cout << "une date     : "; afficher_date(uneDate);
   cout << endl << endl;

   Personne anna = {"Anna", "Yverdon", uneDate};
   afficher_personne(anna);

   cout << endl;

   return EXIT_SUCCESS;
}
```
**Code**
_date.h_
```c++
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
  
#endif //TEST_DATE_H
```
_date.cpp_
```c++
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
```
_personne.h_
```c++
#ifndef TEST_PERSONNE_H  
#define TEST_PERSONNE_H  
  
#include "date.h"  
#include <string>  
  
struct Personne {  
    std::string name;  
    std::string lieu;  
    Date birthday;  
};  
  
void afficher_personne(const Personne & personne);  
  
#endif //TEST_PERSONNE_H
```
_personne.cpp_
```c++
#include "personne.h"  
  
#include <iostream>  
  
void afficher_personne(const Personne & personne) {  
    std::cout << "Nom          : " << personne.name << std::endl;  
    std::cout << "Adresse      : " << personne.lieu << std::endl;  
    std::cout << "Anniversaire : " << personne.birthday << std::endl;  
}
```


#### 05-leap-year
Écrire une fonction _est_bissextile_ qui prend en paramètre une _Date_ et retourne _true_ si l'année de la date reçue en paramètre est bissextile, _false_ dans le cas contraire.

Une année est bissextile si :  
- l'année est divisible par 400; ou  
- l'année est divisible par 4 mais pas par 100

```c
struct Date {
   int jour;
   int mois;
   int annee;
};
```
**Code**
```c++
bool isLeapYear(const Date &date) {  
    return date.year % 400 == 0 || (date.year % 4 == 0 && date.year % 100 != 0);  
}
```


#### 06-day-between-dates
Soit la structure suivante permettant de représenter une date

```c
struct Date {
   int jour;
   int mois;
   int annee;
};
```

Écrire les fonctions `jours_entre` et `to_string` de sorte que le programme suivant

```c
int main() {
   Date d1{31, 1, 1973};
   Date d2{7, 11, 2023};
   cout << jours_entre(d1, d2) << " jours entre "
        << to_string(d1) << " et "
        << to_string(d2) << endl;
}
```

compile et affiche

```
18542 jours entre 31/1/1973 et 7/11/2023
```

Conseils : une approche possible consiste à écrire une fonction de conversion `date_to_ll` qui fait correspondre à chaque date un entier (`long long`) de sorte que le 1er janvier de l'an 1 corresponde à l'entier 1, et 2 dates consécutives correspondent à 2 entiers consécutifs. Cette fonction a besoin de connaître le nombre de jours d'un mois et le nombre de jours d'une année.

Note : on ignore pour cet exercice les subtilités du passage du calendrier julien au calendrier grégorien et encore moins des calendriers pré-juliens. Pour simplifier le problème, ne considérez que les dates de l'ère commune, i.e. avec `.annee > 0`.
**code**
```c++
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
```

#### 07-first-last-letter
Complétez le code ci-dessous en écrivant la fonction `premiere_et_derniere_lettres` qui retourne la première et la dernière lettre de la chaîne de caractères (supposée non vide) reçue en paramètre.

```c
#include <iostream>
#include <string>
#include <utility>
using namespace std;

// insérez ici votre code

int main() {
   string s = "Hello";
   pair<char, char> lettres = premiere_et_derniere_lettres(s);
   cout << lettres.first << " -> " << lettres.second << endl;
}
```
**code**
```c++
#include <iostream>  
#include <string>  
#include <utility>  
using namespace std;  
  
pair<char, char> premiere_et_derniere_lettres(const std::string & s) {  
    return pair<char, char>(s.front(), s.back());  
}  
  
int main() {  
    string s = "Hello";  
    pair<char, char> lettres = premiere_et_derniere_lettres(s);  
    cout << lettres.first << " -> " << lettres.second << endl;  
}
```

#### 08-stack
Écrire l'implémentation d'une pile de _n_ entiers (connu à la compilation) sur la base d'un `array`.

Une pile contient
- un entier `size` qui indique combien d'éléments sont stockés dans la pile, et donc aussi l'indice de son sommet
- les `data`, ici `std::array<int, 10>`

Le code ci-après doit produire le résultat indiqué

```c
int main() {

   Stack s;
   int i = 1;

   display(s);
   cout << endl;

   while (not full(s)) {
      i *= 2;
      push(s, i);
   }

   cout << "top  : " << top(s)  << endl;
   cout << "size : " << size(s) << endl;
   cout << endl;

   display(s);
   cout << endl;

   while (not empty(s)) {
      pop(s);
   }

   display(s);
   cout << endl;
}
```

```
size : 0
data : []

top  : 1024
size : 10

size : 10
data : [2, 4, 8, 16, 32, 64, 128, 256, 512, 1024]

size : 0
data : []
```
**code**
```c++
#include <iostream>  
#include <string>  
#include <array>  
  
struct Stack {  
    std::size_t size = 0;  
    std::array<int, 10> data;  
};  
  
void display(const Stack & s) {  
    std::cout << "size : " << s.size << std::endl;  
    std::cout << "data : [";  
    for (std::size_t i = 0; i < s.size; ++i) {  
        if (i != 0) {  
            std::cout << ", ";  
        }  
        std::cout << s.data[i];  
    }  
    std::cout << "]" << std::endl;  
}  
  
bool full(const Stack & s) {  
    return s.size == 10;  
}  
  
bool empty(const Stack & s) {  
    return s.data.empty();  
}  
  
void push(Stack & s, int i) {  
    s.data[s.size] = i;  
    ++s.size;  
}  
  
int top(const Stack & s) {  
    return s.data[s.size - 1];  
}  
  
std::size_t size(const Stack & s) {  
    return s.size;  
}  
  
void pop (Stack & s) {  
    --s.size;  
}  
  
int main() {  
    Stack s;  
    int i = 1;  
  
    display(s);  
    std::cout << std::endl;  
  
    while (not full(s)) {  
        i *= 2;  
        push(s, i);  
    }  
  
    std::cout << "top  : " << top(s)  << std::endl;  
    std::cout << "size : " << size(s) << std::endl;  
    std::cout << std::endl;  
  
    display(s);  
    std::cout << std::endl;  
  
    while (not empty(s)) {  
        pop(s);  
    }  
  
    display(s);  
    std::cout << std::endl;  
}
```

#### 09-day-in-month
Soient la déclaration ci-dessous et la fonction `est_bissextile(..)` d'un exercice précédent.
```c++
struct Date {
   int jour;
   int mois;
   int annee;
};
```

Écrire une fonction qui retourne le nombre de jours pour un mois et une année donnés.

La fonction reçoit en paramètre le _mois_ et l'_année_ et retourne le nombre de jours correspondant ou la valeur `0` en cas d'erreur.

**NB** Utiliser un `enum class` pour cette question.
**Code** 
```c++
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
```


#### 10-day-week
Le code ci-dessous, doit afficher le jour de la semaine.

Compléter ce code pour le rendre fonctionnel.

```c
enum class Jour {LUNDI, MARDI, MERCREDI, JEUDI,
                 VENDREDI, SAMEDI, DIMANCHE};

Jour jour = ________________ ;      // LUNDI par exemple
string chaine = "jour de la semaine : ";
switch(jour) {
   case _______________ : chaine += "lundi";
   case _______________ : chaine += "mardi";
   case _______________ : chaine += "mercredi";
   case _______________ : chaine += "jeudi";
   case _______________ : chaine += "vendredi";
   case _______________ : chaine += "samedi";
   case _______________ : chaine += "dimanche";
   default : chaine = "jour inconnu";
}
cout << chaine << endl;
```
**Code**
```c++
#include <string>  
#include <iostream>  
  
int main() {  
    enum class Jour {LUNDI, MARDI, MERCREDI, JEUDI,  
                 VENDREDI, SAMEDI, DIMANCHE};  
  
    Jour jour = Jour::LUNDI ;  
    std::string chaine = "jour de la semaine : ";  
    switch(jour) {  
        case Jour::LUNDI : chaine += "lundi";  
        case Jour::MARDI : chaine += "mardi";  
        case Jour::MERCREDI : chaine += "mercredi";  
        case Jour::JEUDI : chaine += "jeudi";  
        case Jour::VENDREDI : chaine += "vendredi";  
        case Jour::SAMEDI : chaine += "samedi";  
        case Jour::DIMANCHE : chaine += "dimanche";  
        default : chaine = "jour inconnu";  
    }  
    std::cout << chaine << std::endl;  
}
```

#### 11-move-point
Soient les directions et les déclarations

```c
enum class Direction {HAUT, BAS, GAUCHE, DROITE};

struct Coord {
   int x = 0;
   int y = 0;
};

using Point = Coord;
```

Ecrire une fonction _deplacer_ permettant de déplacer un point d'une unité dans une direction donnée.

Le point et la direction sont reçus en paramètre.
**Code**
```c++
void deplacer(Point & point, const Direction dir) {  
    switch (dir) {  
        case Direction::HAUT: ++point.y; break;  
        case Direction::BAS: --point.y; break;  
        case Direction::GAUCHE: --point.x; break;  
        case Direction::DROITE: ++point.x; break;  
    }  
}
```

#### 12-number-letter
Soit la déclaration
```c
enum class Chiffre {ZERO, UN, DEUX, TROIS, QUATRE, CINQ, SIX, SEPT, HUIT, NEUF};
```

Écrire les fonctions nécessaires pour obtenir le résultat ci-après.
**NB** La gestion est circulaire : _..., HUIT, NEUF, ZERO, UN, ..._

```c
Chiffre a = Chiffre::CINQ;
Chiffre b = next(a);
afficher(a);
cout << (a < b ? " < " : " >= ");	   // CINQ < SIX
afficher(b);
```
**Code**
```c++
#include <iostream>  
  
enum class Chiffre {ZERO, UN, DEUX, TROIS, QUATRE, CINQ, SIX, SEPT, HUIT, NEUF};  
  
Chiffre next(const Chiffre & c) {  
    return static_cast<Chiffre>((static_cast<int>(c)+1)%10);  
}  
  
void afficher(const Chiffre & c) {  
    std::cout << static_cast<int>(c);  
}  
  
int main() {  
    Chiffre a = Chiffre::NEUF;  
    Chiffre b = next(a);  
    afficher(a);  
    std::cout << (a < b ? " < " : " >= ");  
    afficher(b);  
}
```

#### 13-day-week
Soient les deux déclarations

```c
enum class            Day { ERROR,   LUNDI,   MARDI,   MERCREDI,   JEUDI,   VENDREDI,   SAMEDI,   DIMANCHE};
const array<string, 8> DAY {"ERROR", "LUNDI", "MARDI", "MERCREDI", "JEUDI", "VENDREDI", "SAMEDI", "DIMANCHE"};
```

Écrire les deux fonctions
- **string_to_day** : reçoit un jour en _string_ et retourne l'équivalent en _enum_
- **day_to_string** : reçoit un jour en _enum_ et retourne l'équivalent en _string_
Le cas échéant, retourne _enum ERROR_ ou _string "ERROR"_ selon la fonction.
**NB** ne pas utiliser de _switch_ ni le _find_ de la librairie _algorithm_.
**Code**
```c++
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
```

#### 14-day-between-dates-2
Reprenez votre code de l'exercice [01-06](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/08%20-%20Enum%20struct%20classes%20surcharge/06%20-%20Nombre%20de%20jours%20entre%202%20dates.md) et modifiez le pour que les mois utilisent une `enum class` plutôt qu'un `int`.
```c
struct Date {
   int  jour;
   Mois mois;
   int  annee;
};
```
**Code**
```c++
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
```

#### 15-number-chiffre
Soit la déclaration

```c
enum class Chiffre { ZERO,  UN,  DEUX,  TROIS,  QUATRE,  CINQ,  SIX,  SEPT,  HUIT,  NEUF };
```

Écrire le code nécessaire afin de traduire une valeur positive ou nulle reçue en `int` en un `vector<Chiffre>` de chiffres correspondants.  
L'opérateur `<<` pour un `vector<Chiffre>` affiche les chiffres en toutes lettres.

```
cout << nbreToEnums(123);       // UN DEUX TROIS
```
**Code**
```c++
#include <array>  
#include <string>  
#include <ostream>  
#include <vector>  
  
enum class Chiffre { ZERO,  UN,  DEUX,  TROIS,  QUATRE,  CINQ,  SIX,  SEPT,  HUIT,  NEUF };  
const std::array<std::string, 10> CHIFFRE {"ZERO","UN","DEUX","TROIS","QUATRE","CINQ","SIX","SEPT","HUIT","NEUF" };  
  
std::ostream& operator<< (std::ostream& os, Chiffre chiffre) {  
    os << CHIFFRE[static_cast<size_t>(chiffre)];  
    return os;  
}  
  
std::ostream& operator<< (std::ostream& os, const std::vector<Chiffre>& tab) {  
    for (size_t i = 0; i < tab.size(); ++i) {  
        if (i != 0) os << " ";  
        os << tab[i];  
    }  
    return os;  
}  
  
std::vector<Chiffre> nbreToEnums(int valeur) {  
    // compter les chiffres de la valeur (au moins 1, pour 0)  
    size_t nbre_chiffres = 1;  
    for (int reste = valeur / 10; reste != 0; reste /= 10) {  
        ++nbre_chiffres;  
    }  
  
    // remplir depuis la fin : le chiffre des unités est valeur % 10  
    std::vector<Chiffre> result(nbre_chiffres);  
    for (size_t i = nbre_chiffres; i > 0; --i) {  
        result[i - 1] = static_cast<Chiffre>(valeur % 10);  
        valeur /= 10;  
    }  
  
    return result;  
}
```

#### 16-gps
Nous avons besoin de convertir des coordonnées GPS dans les deux notations typiquement utilisées (DD <=> DMS)

- **DD** (Decimal Degrees)
- **DMS** (degrees, minutes, seconds)

|Yverdon|Latitude|Longitude|
|--:|---|---|
|DD|46.7785711|6.6409158|
|DMS|N 46° 46' 42.856"|E 6° 38' 27.296"|

Après avoir déclaré les types de données (_struct_ et _enum_) de la manière la plus flexible possible, écrire de manière décomposée (autres sous-programmes) les deux fonctions de conversion.  
Prévoir également deux fonctions d'affichage.

Aide : [GPS coordinates converter](https://www.gps-coordinates.net/gps-coordinates-converter)

Le code ci-après produit le résultat présenté

```c
Coord_DMS Yverdon_DMS = {Dir_NS::N, 46, 46, 42.856,
                         Dir_EW::E, 6, 38, 27.296};

Coord_DD Yverdon_DD = {46.7785711,
                       6.6409158};

afficher_DMS(Yverdon_DMS);
cout << endl;

afficher_DD (Yverdon_DD);
cout << endl;

afficher_DMS(coord_DD_to_DMS(Yverdon_DD));
cout << endl;

afficher_DD(coord_DMS_to_DD(Yverdon_DMS));
cout << endl;
```

```
Latitude  : N 46°46'42.856"
Longitude : E 6°38'27.296"

Latitude  : 46.778571
Longitude : 6.640916

Latitude  : N 46°46'42.856"
Longitude : E 6°38'27.297"

Latitude  : 46.778571
Longitude : 6.640916
```
**Code**
```c++
#include <iostream>  
#include <iomanip>  
#include <string>  
#include <cmath>  
  
using namespace std;  
  
// degrés décimaux  
struct Coord_DD {  
   double latitude;  
   double longitude;  
};  
  
// degrés, minutes, secondes  
struct DMS {  
   int    degree;  
   int    minute;  
   double second;  
};  
  
enum class Dir_NS {N, S};  
enum class Dir_EW {E, W};  
  
struct DMS_Latitude {  
   Dir_NS direction;  
   DMS    dms;  
};  
  
struct DMS_Longitude {  
   Dir_EW direction;  
   DMS    dms;  
};  
  
struct Coord_DMS {  
   DMS_Latitude  latitude;  
   DMS_Longitude longitude;  
};  
  
//-----------------------------------------------------------------------------  
// param volontairement par valeur  
DMS DD_to_DMS(double dd) {  
   dd            = abs(dd);  
   int    degree = static_cast<int>(dd);  
   int    minute = static_cast<int>((dd - degree) * 60);  
   double second = ((dd - degree) * 60 - minute) * 60;  
  
   return DMS{degree, minute, second};  
}  
  
//-----------------------------------------------------------------------------  
double DMS_to_DD (const DMS& dms) {  
   return dms.degree + (dms.minute / 60.0) + (dms.second / 3600.0);  
}  
  
//-----------------------------------------------------------------------------  
Coord_DD coord_DMS_to_DD (const Coord_DMS& dms) {  
   double latitude_sign  = dms.latitude.direction  == Dir_NS::N ? 1.0 : -1.0;  
   double longitude_sign = dms.longitude.direction == Dir_EW::E ? 1.0 : -1.0;  
   return Coord_DD {  
         latitude_sign  * DMS_to_DD(dms.latitude.dms),  
         longitude_sign * DMS_to_DD(dms.longitude.dms)  
   };  
}  
  
//-----------------------------------------------------------------------------  
Coord_DMS coord_DD_to_DMS (const Coord_DD& deg) {  
   return Coord_DMS {  
         { deg.latitude  > 0.0 ? Dir_NS::N : Dir_NS::S, DD_to_DMS(deg.latitude) },  
         { deg.longitude > 0.0 ? Dir_EW::E : Dir_EW::W, DD_to_DMS(deg.longitude)},  
   };  
}  
  
//-----------------------------------------------------------------------------  
void afficher_DMS(const Coord_DMS& dms) {  
   cout << fixed << setprecision(3);  
   cout << "Latitude  : ";  
   cout << (dms.latitude.direction == Dir_NS::N ? 'N' : 'S') << " ";  
   cout << dms.latitude.dms.degree << "°"  
        << dms.latitude.dms.minute << "'"  
        << dms.latitude.dms.second << "\"" << endl;  
  
   cout << "Longitude : ";  
   cout << (dms.longitude.direction == Dir_EW::E ? 'E' : 'W') << " ";  
   cout << dms.longitude.dms.degree << "°"  
        << dms.longitude.dms.minute << "'"  
        << dms.longitude.dms.second << "\"" << endl;  
}  
  
//-----------------------------------------------------------------------------  
void afficher_DD(const Coord_DD& dd) {  
   cout << fixed << setprecision(6);  
   cout << "Latitude  : " << dd.latitude  << endl;  
   cout << "Longitude : " << dd.longitude << endl;  
}  
  
//-----------------------------------------------------------------------------  
void test(const string& nom,  
          const Coord_DMS& dms,  
          const Coord_DD& dd) {  
  
   cout << "------------------" << endl;  
   cout << nom << endl;  
   cout << "------------------" << endl;  
  
   afficher_DMS(dms);  
   cout << endl;  
  
   afficher_DD (dd);  
   cout << endl;  
  
   afficher_DMS(coord_DD_to_DMS(dd));  
   cout << endl;  
  
   afficher_DD(coord_DMS_to_DD(dms));  
   cout << endl;  
  
}  
  
//-----------------------------------------------------------------------------  
int main() {  
  
   Coord_DMS Yverdon_DMS   = {{Dir_NS::N, {46, 46, 42.856}},  
                              {Dir_EW::E, {6, 38, 27.296}}};  
   Coord_DD Yverdon_DD     = {46.7785711, 6.6409158};  
  
  
   Coord_DMS Montreal_DMS  = {{Dir_NS::N, {45, 30, 11.457}},  
                              {Dir_EW::W, {73, 34, 11.303}}};  
   Coord_DD Montreal_DD    = {45.5031824, -73.5698065};  
  
   Coord_DMS Le_Cap_DMS    = {{Dir_NS::S, {33, 55, 44.371}},  
                              {Dir_EW::E, {18, 25, 2.625}}};  
   Coord_DD Le_Cap_DD      = {-33.928992, 18.417396};  
  
   Coord_DMS Lima_DMS      = {{Dir_NS::S, {12,  3, 43.583}},  
                              {Dir_EW::W, {77,  2, 11.492}}};  
   Coord_DD Lima_DD        = {-12.0621065, -77.0365256};  
  
   Coord_DMS Tokyo_DMS     = {{Dir_NS::N,  {35, 41, 22.0}},  
                              {Dir_EW::E, {139, 41, 30.0}}};  
  
   Coord_DD Tokyo_DD       = {35.6894444, 139.6916667};  
  
   test("Yverdon",   Yverdon_DMS,   Yverdon_DD);  
   test("Montreal",  Montreal_DMS,  Montreal_DD);  
   test("Le Cap",    Le_Cap_DMS,    Le_Cap_DD);  
   test("Lima",      Lima_DMS,      Lima_DD);  
   test("Tokyo",     Tokyo_DMS,     Tokyo_DD);  
}
```

#### 17-point
Implémenter une structure Point permettant de manipuler un point du plan.
Complétez le code suivant afin qu'il s'exécute correctement et affiche le résultat ci-après.
```c
#include <iostream>

using namespace std;

int main() {
   Point centre{};
   centre.afficher();

   Point p{1.2, 2.4};
   p.afficher();
   p.deplacer(0.8, 0.6);
   p.afficher();

   p.x = 5.5;
   p.y = 10.3;
   cout << p.x << " -- " << p.y << endl;
}
```

```
(0,0)
(1.2,2.4)
(2,3)
5.5 -- 10.3
```
**Code**
```c++
#include <iostream>  
  
using namespace std;  
  
struct Point {  
   double x;  
   double y;  
  
   void afficher() const {  
      std::cout << "(" << x << "," << y << ")" << endl;  
   }  
  
   void deplacer(double x, double y) {  
      this->x += x;  
      this->y += y;  
   }  
};  
  
int main() {  
   Point centre{};  
   centre.afficher();  
  
   Point p{1.2, 2.4};  
   p.afficher();  
   p.deplacer(0.8, 0.6);  
   p.afficher();  
  
   p.x = 5.5;  
   p.y = 10.3;  
   cout << p.x << " -- " << p.y << endl;  
}
```


#### 18-point2
Modifiez la structure Point de l'exercice [01-01](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/08%20-%20Enum%20struct%20classes%20surcharge/17%20-%20Structure%20Point.md) pour mettre en oeuvre une classe Point qui stocke les coordonnées x,y dans des attributs privés.

Complétez le code suivant afin qu'il s'exécute correctement et affiche le résultat ci-après.

```c
#include <iostream>

using namespace std;

int main() {
    Point centre;
    centre.setX(0);
    centre.setY(0);
    centre.afficher();

    Point p;
    p.setX(1.2);
    p.setY(2.4);
    p.afficher();
    
    p.deplacer(0.8, 0.6);
    p.afficher();

    p.setX(5.5);
    p.setY(10.3);
    cout << p.getX() << " -- " << p.getY() << endl;
}
```

```
(0,0)
(1.2,2.4)
(2,3)
5.5 -- 10.3
```
**Code**
```c++
#include <iostream>  
  
using namespace std;  
  
class Point {  
   double x;  
   double y;  
  
public:  
   void setX(const double x) {  
      this->x = x;  
   }  
   void setY(const double y) {  
      this->y = y;  
   }  
   void afficher() {  
      cout << "(" << x << "," << y << ")" << endl;  
   }  
  
   void deplacer(const double x, const double y) {  
      this->x += x;  
      this->y += y;  
   }  
  
   double getX() const {  
      return x;  
   }  
   double getY() const {  
      return y;  
   }  
};  
  
int main() {  
   Point centre;  
   centre.setX(0);  
   centre.setY(0);  
   centre.afficher();  
  
   Point p;  
   p.setX(1.2);  
   p.setY(2.4);  
   p.afficher();  
  
   p.deplacer(0.8, 0.6);  
   p.afficher();  
  
   p.setX(5.5);  
   p.setY(10.3);  
   cout << p.getX() << " -- " << p.getY() << endl;  
}
```

#### 19-point3
Modifiez la classe Point de l'exercice [02-01](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/08%20-%20Enum%20struct%20classes%20surcharge/18%20-%20Point.md) pour pouvoir donner une valeur initiale aux points

Complétez le code suivant afin qu'il s'exécute correctement et affiche le résultat ci-après.

```c
#include <iostream>

using namespace std;

int main() {
    Point centre;
    centre.afficher();

    Point p(1.2,2.4);
    p.afficher();
    
    p.deplacer(0.8, 0.6);
    p.afficher();

    p.setX(5.5);
    p.setY(10.3);
    cout << p.getX() << " -- " << p.getY() << endl;
}
```

```
(0,0)
(1.2,2.4)
(2,3)
5.5 -- 10.3
```
**Code**
```c++
#include <iostream>  
  
using namespace std;  
  
class Point {  
   double x;  
   double y;  
  
public:  
   Point() : x(0), y(0) {};  
   Point(const double x, const double y) : x(x), y(y) {};  
  
   void afficher() {  
      cout << "(" << x << "," << y << ")" << endl;  
   }  
   void deplacer(const double x, const double y) {  
      this->x += x;  
      this->y += y;  
   }  
   void setX(const double x) {  
      this->x = x;  
   }  
   void setY(const double y) {  
      this->y = y;  
   }  
   double getX() {  
      return x;  
   }  
   double getY() {  
      return y;  
   }  
};  
  
int main() {  
   Point centre;  
   centre.afficher();  
  
   Point p(1.2,2.4);  
   p.afficher();  
  
   p.deplacer(0.8, 0.6);  
   p.afficher();  
  
   p.setX(5.5);  
   p.setY(10.3);  
   cout << p.getX() << " -- " << p.getY() << endl;  
}
```

#### 20-point4
Reprenez la classe Point de l'exercice [03-01](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/08%20-%20Enum%20struct%20classes%20surcharge/19%20-%20Point%20avec%20constructeurs.md) et faites les modifications / ajouts nécessaires afin d'y intégrer les fonctionnalités suivantes :

- Chaque point a des coordonnées comprises entre 0 et xMax pour x, et entre 0 et yMax pour y
- Ces limites ne peuvent pas être modifiées après la création d'un point et peuvent être différentes d'un point à l'autre. Par defaut, xMax = yMax = 100
- Ces limites sont mises en oeuvre de manière stricte par la classe. Tout appel à une méthode qui entrainerait un non respect des contraintes a un effet nul

Le code ci-dessous doit s'exécuter correctement et afficher le résultat ci-après.

```c
#include <iostream>

using namespace std;

int main() {
   Point p1(1.2, 2.4);
   cout << "p1"; p1.afficher();
   p1.deplacer(1., 3.);
   cout << "p1"; p1.afficher();
   p1.setX(4.);
   cout << "p1"; p1.afficher();
   p1.setY(7.);
   cout << "p1"; p1.afficher();

   Point p2(3., 4.2, 10., 10.);
   cout << "p2"; p2.afficher();
   p2.deplacer(15, 2);
   cout << "p2"; p2.afficher();
   p2.deplacer(3, 2);
   cout << "p2"; p2.afficher();
   p2.setX(-3);
   cout << "p2"; p2.afficher();
   p2.setY(12);
   cout << "p2"; p2.afficher();
}
```

```
p1(1.2,2.4), contraintes: [0,100]x[0,100]
p1(2.2,5.4), contraintes: [0,100]x[0,100]
p1(4,5.4), contraintes: [0,100]x[0,100]
p1(4,7), contraintes: [0,100]x[0,100]
p2(3,4.2), contraintes: [0,10]x[0,10]
p2(3,4.2), contraintes: [0,10]x[0,10]
p2(6,6.2), contraintes: [0,10]x[0,10]
p2(6,6.2), contraintes: [0,10]x[0,10]
p2(6,6.2), contraintes: [0,10]x[0,10]
```
**Code**
```c++
#include <iostream>  
  
using namespace std;  
  
class Point {  
   double x;  
   double y;  
   double xMax;  
   double yMax;  
  
public:  
   Point(const double x, const double y) : x(x), y(y), xMax(100.0), yMax(100.0) {};  
   Point() : x(0.0), y(0.0), xMax(100.0), yMax(100.0) {};  
   Point(const double x, const double y, const double xMax, const double yMax) : x(x), y(y), xMax(xMax), yMax(yMax) {};  
  
   void afficher() {  
      cout << "(" << x << "," << y << "), contraintes: [0," << xMax << "]x[0," << yMax << "]" << endl;  
   }  
   void deplacer(const double x, const double y) {  
      if (x_valide(this->x+x) && y_valide(this->y+y)) {  
         this->x += x;  
         this->y += y;  
      }  
   }  
   void setX(const double x) {  
      if (x_valide(x)) {  
         this->x = x;  
      }  
   }  
   void setY(const double y) {  
      if (y_valide(y)) {  
         this->y = y;  
      }  
   }  
   bool x_valide(const double x) const {  
      return x >= 0 and x <= xMax;  
   }  
   bool y_valide(const double y) const {  
      return y >= 0 and y <= yMax;  
   }  
};  
  
int main() {  
   Point p1(1.2, 2.4);  
   cout << "p1"; p1.afficher();  
   p1.deplacer(1., 3.);  
   cout << "p1"; p1.afficher();  
   p1.setX(4.);  
   cout << "p1"; p1.afficher();  
   p1.setY(7.);  
   cout << "p1"; p1.afficher();  
  
   Point p2(3., 4.2, 10., 10.);  
   cout << "p2"; p2.afficher();  
   p2.deplacer(15, 2);  
   cout << "p2"; p2.afficher();  
   p2.deplacer(3, 2);  
   cout << "p2"; p2.afficher();  
   p2.setX(-3);  
   cout << "p2"; p2.afficher();  
   p2.setY(12);  
   cout << "p2"; p2.afficher();  
}
```

#### 21-country
1. Implémenter une classe Pays permettant de stocker le nom, le nombre d'habitants (en millions d'habitants) ainsi que la superficie (en km2) d'un pays.
2. A l'aide de la classe Pays, écrire un programme C++ qui, à partir d'un ensemble de pays donnés (codé "en dur"), affiche :

- le pays ayant la plus grande superficie
- le pays le plus peuplé
- le pays ayant **la densité de population** la plus élevée

Pour les pays suivants (nom, population, superficie),

```
Suisse, 8.121830, 41290
France, 66.663766, 547030
Italie, 61.855120, 301230
Allemagne, 80.854408, 357021
```

votre programme affichera le résultat ci-après :

```
Pays ayant la plus grande superficie               : France
Pays ayant le plus d'habitants                     : Allemagne
Pays ayant la densite de population la plus grande : Allemagne
```
**Code**
```c++
#include <iostream>  
#include <string>  
#include <vector>  
  
using namespace std;  
  
class Pays {  
public:  
   // Constructeur  
   Pays(const string& nom, double population, int superficie);  
     
   // getters  
   string get_nom()        const { return nom; }  
   double get_population() const { return population; }  
   int    get_superficie() const { return superficie; }  
     
   // setters  
   void set_population(double population);  
   void set_superficie(int superficie);  
   void set_nom(string nom);  
     
   // Autres  
   double calcule_densite_population() const;  
     
private:  
   string nom;          // nom du pays  
   double population;   // en mio d'habitants  
   int superficie;      // en km2  
};  
  
int main() {  
   vector<Pays> v_pays{  
           Pays("Suisse", 8.121830, 41290),  
           Pays("France", 66.663766, 547030),  
           Pays("Italie", 61.855120, 301230),  
           Pays("Allemagne", 80.854408, 357021)  
   };  
  
   size_t idx_max_superficie = 0;   
   size_t idx_max_population = 0;  
   size_t idx_max_densite = 0;  
  
   for (size_t i = 0; i < v_pays.size(); ++i){  
      if (v_pays[i].get_superficie() > v_pays[idx_max_superficie].get_superficie()) {  
         idx_max_superficie = i;  
      }  
      if (v_pays[i].get_population() > v_pays[idx_max_population].get_population()) {  
         idx_max_population = i;  
      }  
      if (v_pays[i].calcule_densite_population() > v_pays[idx_max_densite].calcule_densite_population()) {  
         idx_max_densite = i;  
      }  
   }  
   cout << "Pays ayant la plus grande superficie               : "  
        << v_pays[idx_max_superficie].get_nom()  
        << endl  
        << "Pays ayant le plus d'habitants                     : "  
        << v_pays[idx_max_population].get_nom()  
        << endl  
        << "Pays ayant la densite de population la plus grande : "  
        << v_pays[idx_max_densite].get_nom()  
        << endl;  
}  
  
Pays::Pays(const string& nom, double population, int superficie)  
        : nom(nom), population(population), superficie(superficie) {  
}  
  
void Pays::set_population(double population) {  
   this->population = population;  
}  
  
void Pays::set_superficie(int superficie) {  
   this->superficie = superficie;  
}  
  
void Pays::set_nom(string nom) {  
   this->nom = nom;  
}  
  
double Pays::calcule_densite_population() const {  
   return population * 1E6 / superficie;  
}
```

#### 22-robot
Implémenter une classe Robot permettant de modéliser un robot se déplaçant le long d'un axe horizontal gradué. Le robot se déplace soit vers la droite, soit vers la gauche.

Initialement le robot se déplace vers la droite, mais il peut, en tout temps, faire demi-tour pour ensuite se déplacer dans la direction opposée.

La classe doit mettre à disposition :

- un constructeur permettant de définir la position initiale (de type int) du robot  
    **Important** Si l'utilisateur ne fournit pas de valeur pour la position initiale du robot, on considérera que cette dernière vaut 0.
- une fonction membre deplacer permettant au robot de se déplacer de n unités dans la direction courante  
    **Important** Si l'utilisateur ne fournit pas de valeur pour n, le robot se déplacera par défaut d'une unité. Si la valeur fournie est <= 0, le robot ne bougera pas.
- une fonction membre faireDemiTour permettant au robot de faire demi-tour
- une méthode getPosition retournant la position courante du robot

Le programme suivant permet de vérifier le bon fonctionnement de la classe Robot

```c
int main() {
    Robot r1, r2(10);
    cout << "position courante de r2: " << r2.getPosition() << endl;
    r1.deplacer();
    cout << "position courante de r1: " << r1.getPosition() << endl;
    r1.deplacer(-1);
    cout << "position courante de r1: " << r1.getPosition() << endl;
    r1.deplacer(2);
    cout << "position courante de r1: " << r1.getPosition() << endl;
    r1.faireDemiTour();
    r1.deplacer(4);
    cout << "position courante de r1: " << r1.getPosition() << endl;
    return EXIT_SUCCESS;
}
```

Résultats :

```
position courante de r2: 10
position courante de r1: 1
position courante de r1: 1
position courante de r1: 3
position courante de r1: -1
```
**Code**
```c++
#include <iostream>  
  
enum class Dir {LEFT=-1, RIGHT=1};  
  
class Robot {  
   int position;  
   Dir direction;  
public:  
   Robot() : position(0) {};  
   Robot(int pos) : position(pos) {};  
  
   int getPosition() {  
      return position;  
   }  
   void deplacer(int nb=1) {  
      if (nb > 0) position += nb*static_cast<int>(direction);  
   }  
   void faireDemiTour() {  
      direction = (direction == Dir::RIGHT) ? Dir::LEFT : Dir::RIGHT;  
   }  
};  
  
int main() {  
   Robot r1, r2(10);  
   std::cout << "position courante de r2: " << r2.getPosition() << std::endl;  
   r1.deplacer();  
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;  
   r1.deplacer(-1);  
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;  
   r1.deplacer(2);  
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;  
   r1.faireDemiTour();  
   r1.deplacer(4);  
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;  
   return EXIT_SUCCESS;  
}
```

#### 23-car
Écrivez une classe Voiture en C++ qui représente une voiture avec les caractéristiques suivantes :

- capacité du réservoir,
- consommation moyenne,
- et le nombre de litres actuellement dans le réservoir.
- La capacité du réservoir et la consommation moyenne sont fixées à la construction : elles ont un getter mais pas de setter.
- La classe devrait avoir une méthode effectuerTrajet qui prend en paramètre la distance à parcourir en kilomètres et le prix de l'essence (en Frs par litre), et retourne le coût du trajet en carburant. Assurez-vous que le réservoir est mis à jour correctement après chaque trajet.
- Le prix de l'essence est le même pour toutes les voitures : ce n'est pas un attribut de la classe, il est conservé dans le `main` et passé à effectuerTrajet.
- Fournissez également des fonctions auxiliaires afficherPrixEssence, afficherVoiture, et afficherCoutTrajet qui affichent respectivement le prix de l'essence, les détails de la voiture, et le coût du trajet.

**Note :**
- Le coût du trajet ne prend en compte que les frais d'essence
- Faire l'hypothèse que le réservoir est toujours complètement vidé avant d'être complètement rempli (jamais de plein partiel)

Le code ci-dessous doit s'exécuter correctement et affiche le résultat ci-après.

```c
#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {

    double prixEssence = 1.7;   // en Frs par litre
    afficherPrixEssence(prixEssence);

    prixEssence = 1.95;
    afficherPrixEssence(prixEssence);

    Voiture v(52, 6.7);

    afficherVoiture(v);
    afficherCoutTrajet(v.effectuerTrajet(1000, prixEssence));
    afficherVoiture(v);
    afficherCoutTrajet(v.effectuerTrajet(200, prixEssence));
    afficherVoiture(v);

    return EXIT_SUCCESS;
}
```

```
Prix de l'essence : 1.70 Frs

Prix de l'essence : 1.95 Frs

Capacite du reservoir [l]      : 52
Consommation moyenne [l/100km] : 6.7
Nb litres restants             : 52.0

Cout du trajet : 130.65 Frs

Capacite du reservoir [l]      : 52
Consommation moyenne [l/100km] : 6.7
Nb litres restants             : 37.0

Cout du trajet : 26.13 Frs

Capacite du reservoir [l]      : 52
Consommation moyenne [l/100km] : 6.7
Nb litres restants             : 23.6
```
**Code**
```c++
#include <cmath>  
#include <cstdlib>  
#include <iomanip>  
#include <iostream>  
  
using namespace std;  
  
class Voiture {  
   unsigned capaciteReservoir;  
   double consommationMoyenne;  
   double nbLitresDansReservoir;  
public:  
   Voiture(unsigned capaciteReservoir, double consommationMoyenne)  
   : capaciteReservoir(capaciteReservoir),  
   consommationMoyenne(consommationMoyenne),  
   nbLitresDansReservoir(capaciteReservoir) {};  
  
   unsigned getCapaciteReservoir() const {return capaciteReservoir;};  
   double getConsommationMoyenne() const {return consommationMoyenne;};  
   double getNbLitresDansReservoir() const {return nbLitresDansReservoir;};  
  
   double effectuerTrajet(double nbKm, double prixEssence) {  
      const double cons = nbKm * consommationMoyenne / 100;  
      nbLitresDansReservoir -= cons;  
      while (nbLitresDansReservoir <= 0.0) {  
         nbLitresDansReservoir += capaciteReservoir;  
      }  
      return cons * prixEssence;  
   }  
};  
  
void afficherPrixEssence(double prixEssence) {  
   cout << fixed << setprecision(2) << "Prix de l'essence : " << prixEssence << " Frs" << endl << defaultfloat;  
}  
  
void afficherVoiture(const Voiture & v) {  
   cout << "Capacite du reservoir [l]      : " << v.getCapaciteReservoir() << endl  
        << fixed << setprecision(1)  
        << "Consommation moyenne [l/100km] : " << v.getConsommationMoyenne() << endl  
        << "Nb litres restants             : " << v.getNbLitresDansReservoir()  
        << endl << endl << defaultfloat;  
}  
  
void afficherCoutTrajet(double montant) {  
   cout << fixed << setprecision(2)  
        << "Cout du trajet : " << montant << " Frs"  
        << endl << endl << defaultfloat;  
}  
  
int main() {  
   double prixEssence = 1.7;   // en Frs par litre  
   afficherPrixEssence(prixEssence);  
  
   prixEssence = 1.95;  
   afficherPrixEssence(prixEssence);  
  
   Voiture v(52, 6.7);  
  
   afficherVoiture(v);  
   afficherCoutTrajet(v.effectuerTrajet(1000, prixEssence));  
   afficherVoiture(v);  
   afficherCoutTrajet(v.effectuerTrajet(200, prixEssence));  
   afficherVoiture(v);  
  
   return EXIT_SUCCESS;  
}
```

#### 24-trace
**TODO - bon exo pour la révision**
Soient la classe suivante et les fonctions. Les objets n'ont pas d'identifiant : seule la lettre (`data`) est affichée.

```c
class Trace;
ostream& operator<< (ostream& os, const Trace& t);   // déclaré avant la classe, qui l'utilise

class Trace {
public:
   Trace()                   : data('a')  { cout << "C0(" << *this << ") "; }
   Trace(char data)          : data(data) { cout << "Ci(" << *this << ") "; }
   Trace(const Trace& other)              { this->data = other.data;
                                            cout << "CC(" << other << "->" << *this << ") "; }
   ~Trace()                               { cout << "D("  << *this << ") "; }
   Trace& operator= (const Trace& other)  { this->data = other.data;
                                            cout << "=C(" << other << "->" << *this << ") ";
                                            return *this; }
   char getData() const                   { return data; }
private:
   char data;
};

ostream& operator<< (ostream& os, const Trace& t) {
   return os << t.getData();
}

Trace f1 (char i)         { cout << "f1 : "; return Trace(i); }
Trace f2 (Trace t)        { cout << "f2 : "; return t;        }
Trace f3 (const Trace& t) { cout << "f3 : "; return t;        }
```

Que produisent les déclarations ou instructions suivantes ?5-

```c
// no 1
Trace trace1a;
--
C0(a)
```

```c
// no 2
Trace trace1b('a');
--
Ci(a)
```

```c
// no 3
Trace trace1c(trace1a);
--
CC(a->a)
```

```c
// no 4
Trace trace1d(Trace('b'));
--
Ci(b)
```

```c
// no 5
Trace trace1e(f1('c'));
--
f1 : Ci(c)
```
**Note**
- `f1('c')` crée un objet `Trace` avec le caractère `c` en utilisant le constructeur `Trace(char data)`, affichant `Ci(c)`.
- L'objet `Trace` temporaire retourné par `f1('c')` est directement utilisé pour initialiser `trace1e` sans nécessiter de copie explicite grâce à l'optimisation du compilateur RVO (Return Value Optimization).

```c
// no 6
Trace trace1f(f2(trace1a));
--
CC(a->a) f2 : CC(a->a) D(a)
```
- passage de `trace1a` par valeur (copie) au paramètre `t` de `f2` => premier `CC(a->a)`
- utilisation du retour de `f2` (copie de `t`) pour construire `trace1f` => second `CC(a->a)`
- fin de `f2` et destruction du paramètre `t` => `D(a)`

```c
// no 7
Trace trace1g(f3(trace1a));
--
f3 : CC(a->a)
```
- le paramètre `t` (référence vers `trace1a`) est directement utilisé pour construire `trace1g` => `CC(a->a)`

```c
// no 8
vector<Trace> vect(3, Trace('b'));
--
Ci(b) CC(b->b) CC(b->b) CC(b->b) D(b)
```
- création de l'objet temporaire `Trace('b')` => `Ci(b)`
- 3 copies dans le vecteur => `CC(b->b) CC(b->b) CC(b->b)`
- suppression de l'objet temporaire => `D(b)`

Note
```
vect.size()     => 3
vect.capacity() => 3
```

```c
// no 9
vect.push_back(trace1a);
--
CC(a->a) CC(b->b) CC(b->b) CC(b->b) D(b) D(b) D(b)
```
- mise à jour de la capacité (3 => 6) et de la taille (3 => 4) du vecteur
- construction par copie du nouvel élément => `CC(a->a)`
- construction par copie des 3 éléments dans le nouvel emplacement mémoire => `CC(b->b) CC(b->b) CC(b->b)`
- suppression des 3 éléments dans l'ancien emplacement mémoire => `D(b) D(b) D(b)`

```c
// no 10
Trace trace2a('b');
trace2a = trace1a;
--
Ci(b) =C(a->a)
```
- construction de `trace2a('b')` => `Ci(b)`
- affectation de `trace1a` dans `trace2a`, qui contient maintenant `'a'` => `=C(a->a)`

```c
// no 11
trace2a = f1('c');
--
f1 : Ci(c) =C(c->c) D(c)
```
- appel de `f1` avec `'c'` comme paramètre
- construction dans la fonction de l'objet retourné => `Ci(c)`
- affectation dans `trace2a` du retour de `f1` => `=C(c->c)`
- destruction de l'objet temporaire retourné par `f1` => `D(c)`

```c
// no 12
trace2a = f2(trace1a);
--
CC(a->a) f2 : CC(a->a) =C(a->a) D(a) D(a)
```
- appel de `f2` et passage par valeur (copie) de `trace1a` => premier `CC(a->a)`
- retour du paramètre `t` (copie) => second `CC(a->a)`
- affectation dans `trace2a` => `=C(a->a)`
- suppression de l'objet utilisé pour le retour, puis du paramètre `t` => `D(a) D(a)`

```c
// no 13
trace2a = f3(trace1a);
--
f3 : CC(a->a) =C(a->a) D(a)
```
- passage du paramètre par ref constante `const Trace& t`
- retour du paramètre `t` (copie) => `CC(a->a)`
- affectation dans `trace2a` => `=C(a->a)`
- suppression de l'objet utilisé pour le retour => `D(a)`

```c
// no 14
{
   Trace trace1b('a');
}
--
Ci(a) D(a)
```
- construction de `trace1b('a')` => `Ci(a)`
- sortie du bloc `{..}`, donc destruction de l'objet => `D(a)`

```c
// no 15
{
   vector<Trace> v(3);
}
--
C0(a) C0(a) C0(a) D(a) D(a) D(a)
```
- construction de 3 objets pour le vecteur (constructeur par défaut) => `C0(a) C0(a) C0(a)`
- sortie du bloc `{..}`, donc destruction des 3 objets => `D(a) D(a) D(a)`

```c
// no 16
{
   vector<Trace> v(2, Trace('a'));
}
--
Ci(a) CC(a->a) CC(a->a) D(a) D(a) D(a)
```
- construction de l'objet temporaire `Trace('a')` => `Ci(a)`
- copie de cet objet dans les 2 éléments du vecteur => `CC(a->a) CC(a->a)`
- destruction de l'objet temporaire => `D(a)`
- sortie du bloc `{..}`, donc destruction des objets du vecteur => `D(a) D(a)`

```c
// no 17
{
   vector<Trace> v(2, trace1a);
}
--
CC(a->a) CC(a->a) D(a) D(a)
```
- copie de `trace1a` dans les éléments du vecteur => `CC(a->a) CC(a->a)`
- sortie du bloc `{..}`, donc destruction des objets du vecteur => `D(a) D(a)`


#### 25-point-operator
Reprenez la classe Point de l'exercice [03-01](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/08%20-%20Enum%20struct%20classes%20surcharge/19%20-%20Point%20avec%20constructeurs.md) et faites les modifications / ajouts / suppressions nécessaires afin que le code ci-dessous s'exécute correctement et affiche le résultat ci-après.

```c
#include <iostream>

using namespace std;

int main() {

   Point p1(1.2, 2.4);
   Point p2(3., 4.2);

   cout << "p1" << p1 << ", p2" << p2 << endl;

   cout << "p1 + p2 = " << p1 + p2 << endl;
   cout << "p2 + p1 = " << p2 + p1 << endl;

   cout << "p1 * 2. = " << p1 * 2. << endl;
   cout << "3. * p1 = " << 3. * p1 << endl;

   cout << (p1 == p2 ? "p1 == p2" : "p1 != p2") << endl;
   Point p3(p1);
   cout << (p1 == p3 ? "p1 == p3" : "p1 != p3") << endl;
}
```

```
p1(1.2,2.4), p2(3,4.2)
p1 + p2 = (4.2,6.6)
p2 + p1 = (4.2,6.6)
p1 * 2. = (2.4,4.8)
3. * p1 = (3.6,7.2)
p1 != p2
p1 == p3
```
**Code**
```c++
#include <iostream>  
  
using namespace std;  
  
class Point {  
   double x;  
   double y;  
public:  
   Point(const double dx, const double dy) : x(dx), y(dy) {};  
   double getX() const { return x; };  
   double getY() const { return y; };  
};  
  
ostream& operator<<(ostream& os, const Point& p) {  
   return os << "(" << p.getX() << ", " << p.getY() << ")";  
}  
  
Point operator+(const Point& p1, const Point& p2) {  
   return Point{p1.getX() + p2.getX(), p1.getY() + p2.getY()};  
}  
  
Point operator*(const Point& p1, const double val) {  
   return Point{p1.getX()*val, p1.getY()*val};  
}  
Point operator*(const double val, const Point& p1) {  
   return p1*val; //commutative  
}  
bool operator==(const Point& p1, const Point& p2) {  
   return p1.getX()==p2.getX() && p1.getY()==p2.getY();  
}  
  
int main() {  
   Point p1(1.2, 2.4);  
   Point p2(3., 4.2);  
  
   cout << "p1" << p1 << ", p2" << p2 << endl;  
  
   cout << "p1 + p2 = " << p1 + p2 << endl;  
   cout << "p2 + p1 = " << p2 + p1 << endl;  
  
   cout << "p1 * 2. = " << p1 * 2. << endl;  
   cout << "3. * p1 = " << 3. * p1 << endl;  
  
   cout << (p1 == p2 ? "p1 == p2" : "p1 != p2") << endl;  
   Point p3(p1);  
   cout << (p1 == p3 ? "p1 == p3" : "p1 != p3") << endl;  
}
```

#### 26-overload
Soit MonEntier une classe encapsulant un entier (de type int) sans en fournir ni setter ni getter.

Les opérateurs `==`, `!=`, `+` et `+=` sont des membres de la classe. L'affichage se fait avec une méthode `afficher()`.

Compléter le code ci-après de telle sorte que, à l'exécution, celui-ci produise le résultat suivant :

```
n = 0
n = 1
false
true
n = 6
n = 6
n = 12
```

```c
int main() {
   MonEntier m0, m1(1), m2 = 5;
   const MonEntier m3{7};

   m0.afficher();
   m1.afficher();

   cout << (m0 == m1 ? "true" : "false") << endl;
   cout << (m0 != m1 ? "true" : "false") << endl;

   (m1 + m2).afficher();
   m1 += m2;
   m1.afficher();
   (m3 + m2).afficher();
}
```
**code**
```c++
#include <iostream>  
  
class MonEntier {  
public:  
   int value;  
   MonEntier(const int val) : value(val) {};  
   MonEntier() : value(0) {};  
  
   void afficher() {  
      std::cout << "n = " << value << std::endl;  
   }  
};  
  
bool operator==(const MonEntier &m1, const MonEntier &m2) {  
   return m1.value == m2.value;  
}  
  
MonEntier operator+(const MonEntier &m1, const MonEntier &m2) {  
   return {m1.value + m2.value};  
}  
  
int operator+=(MonEntier & m1, const MonEntier & m2) {  
   return m1.value += m2.value;  
}  
  
int main() {  
   MonEntier m0, m1(1), m2 = 5;  
   const MonEntier m3{7};  
  
   m0.afficher();  
   m1.afficher();  
  
   std::cout << (m0 == m1 ? "true" : "false") << std::endl;  
   std::cout << (m0 != m1 ? "true" : "false") << std::endl;  
  
   (m1 + m2).afficher();  
   m1 += m2;  
   m1.afficher();  
   (m3 + m2).afficher();  
}
```

#### 27-overload2
Écrire la classe `Jour` de telle sorte que le programme `main` fourni produise l'output attendu.

- Les jours sont représentés par un `enum class JOUR` déclaré dans la classe.
- Les 6 opérateurs de comparaison sont écrits à la main : ne pas utiliser l'opérateur `<=>`.
- Le nom du jour est obtenu avec une méthode `toString()`, utilisée par l'opérateur `<<`.

```c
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
```
**Code**
```c++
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
```

#### 29-address
Soient la déclaration et l'instruction

```c
array<Personne, 4> carnet {Personne{"Jean",   "Veuxplus", Date{ 7,  4, 1975}},
                           Personne{"Alain",  "Verse",    Date{21, 12, 2018}},
                           Personne{"Justin", "Ptipeu",   Date{ 1,  8, 2023}},
                           Personne{"Rémi",   "Fasol",    Date{17,  5, 1957}}};

cout << carnet << endl;
```

Écrire le code nécessaire afin d'afficher le carnet d'adresses comme suit :

```
prenom : Jean
nom    : Veuxplus
date   : 7.4.1975

prenom : Alain
nom    : Verse
date   : 21.12.2018

prenom : Justin
nom    : Ptipeu
date   : 1.8.2023

prenom : Rémi
nom    : Fasol
date   : 17.5.1957
```
**Code**
```c++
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
```

#### 30-point-separation
Reprenez le code de l'exercice [04-01](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/08%20-%20Enum%20struct%20classes%20surcharge/25%20-%20Point%20avec%20operateurs.md) et réorganisez-le en compilation séparée.

```
Point.h
Point.cpp
main.cpp
```

Le résultat de l'exécution du programme ne doit pas changer.

```
p1(1.2,2.4), p2(3,4.2)
p1 + p2 = (4.2,6.6)
p2 + p1 = (4.2,6.6)
p1 * 2. = (2.4,4.8)
3. * p1 = (3.6,7.2)
p1 != p2
p1 == p3
```
**Code**
_point.h_
```c++
#ifndef POINT_H
#define POINT_H

#include <iostream>
#include <utility>

class Point {
public:
    Point();
    Point(double x, double y);
    Point(const Point& p);
    void setX(double x);
    void setY(double y);
    double getX() const;
    double getY() const;
    void deplacer(double dx, double dy);
    void afficher() const;    
private:
    double x, y;
};

// -----------------------------------------------------------------
std::pair<double, double> analyserPoint(const Point& p);
std::ostream& operator<<(std::ostream& os, const Point& p);
Point operator+(const Point& lhs, const Point& rhs);
Point operator*(const Point& p, double d);
Point operator*(double d, const Point& p);
bool operator==(const Point& lhs, const Point& rhs);

// -----------------------------------------------------------------
#endif /* POINT_H */
```
_point.cpp_
```c++
#include <iostream>
#include <utility>

#include "Point.h"

using namespace std;

Point::Point() : Point(0., 0.) {}

Point::Point(double x, double y) : x(x), y(y) {}

Point::Point(const Point& p) : Point(p.x, p.y) {}

void Point::setX(double x){
    this->x = x;
}

void Point::setY(double y){
    this->y = y;
}

double Point::getX() const {
    return this->x;
}

double Point::getY() const {
    return this->y;
}

void Point::deplacer(double dx, double dy) {
    x += dx;
    y += dy;
}

void Point::afficher() const {
    cout << "(" << x << "," << y << ")" << endl;
}

// -----------------------------------------------------------------
pair<double, double> analyserPoint(const Point& p){
    return {p.getX(), p.getY()};
}

ostream& operator<<(ostream& os, const Point& p) {
    return os << "(" << p.getX() << "," << p.getY() << ")";
}

Point operator+(const Point& lhs, const Point& rhs) {
    return Point(lhs.getX() + rhs.getX(), lhs.getY() + rhs.getY());
}

Point operator*(const Point& p, double d) {
    return Point(p.getX() * d, p.getY() * d);
}

Point operator*(double d, const Point& p) {
    return p * d;
}

bool operator==(const Point& lhs, const Point& rhs) {
    return lhs.getX() == rhs.getX() and lhs.getY() == rhs.getY();
}
```
_main.cpp_
```c++
#include <iostream>
#include <cstdlib>

#include "Point.h"

using namespace std;

int main() {

    Point p1(1.2, 2.4);
    Point p2(3., 4.2);

    cout << "p1" << p1 << ", p2" << p2 << endl;

    cout << "p1 + p2 = " << p1 + p2 << endl;
    cout << "p2 + p1 = " << p2 + p1 << endl;

    cout << "p1 * 2. = " << p1 * 2. << endl;
    cout << "3. * p1 = " << 3. * p1 << endl;

    cout << (p1 == p2 ? "p1 == p2" : "p1 != p2") << endl;
    Point p3(p1);
    cout << (p1 == p3 ? "p1 == p3" : "p1 != p3") << endl;

    return EXIT_SUCCESS;
}
```

#### 31-car
Reprenez le code de l'exercice 03-03 et réorganisez-le en compilation séparée.

```
Voiture.h
Voiture.cpp
main.cpp
```

Le prix de l'essence n'est plus un membre de la classe : il est conservé dans le `main` et passé en paramètre de `effectuerTrajet`.

Le résultat de l'exécution du programme ne doit pas changer.

```
Prix de l'essence : 1.70 Frs

Prix de l'essence : 1.95 Frs

Capacite du reservoir [l]      : 52
Consommation moyenne [l/100km] : 6.7
Nb litres restants             : 52.0

Cout du trajet : 130.65 Frs

Capacite du reservoir [l]      : 52
Consommation moyenne [l/100km] : 6.7
Nb litres restants             : 37.0

Cout du trajet : 26.13 Frs

Capacite du reservoir [l]      : 52
Consommation moyenne [l/100km] : 6.7
Nb litres restants             : 23.6
```
**Code**
_car.h_
```c++
#ifndef VOITURE_H
#define VOITURE_H

class Voiture {
public:
   Voiture(unsigned capaciteReservoir, double consommationMoyenne);
   unsigned getCapaciteReservoir() const;
   double getConsommationMoyenne() const;
   double getNbLitresDansReservoir() const;
   // prixEssence en Frs par litre ; en valeur de retour : le coût du trajet
   double effectuerTrajet(double nbKm, double prixEssence);
private:
   // fixés à la construction : privés et sans setter, ils ne peuvent pas être modifiés
   unsigned capaciteReservoir;     // en litres
   double   consommationMoyenne;   // litres aux 100 km
   double   nbLitresDansReservoir; // nb de litres actuellement dans le réservoir
};

#endif /* VOITURE_H */
```
_car.cpp_
```c++
#include "Voiture.h"

Voiture::Voiture(unsigned capaciteReservoir, double consommationMoyenne)
: capaciteReservoir(capaciteReservoir),
  consommationMoyenne(consommationMoyenne),
  nbLitresDansReservoir(capaciteReservoir) {
}

unsigned Voiture::getCapaciteReservoir() const {
   return capaciteReservoir;
}

double Voiture::getConsommationMoyenne() const {
   return consommationMoyenne;
}

double Voiture::getNbLitresDansReservoir() const {
   return nbLitresDansReservoir;
}

double Voiture::effectuerTrajet(double nbKm, double prixEssence) {
   const double CONSOMMATION = nbKm * consommationMoyenne / 100;
   nbLitresDansReservoir -= CONSOMMATION;
   while (nbLitresDansReservoir <= 0)
      nbLitresDansReservoir += capaciteReservoir;
   return CONSOMMATION * prixEssence;
}
```
_main.cpp_
```c++
#include <iostream>
#include <iomanip>
#include <cstdlib>

#include "Voiture.h"

using namespace std;

/*
* Ces trois fonctions sont auxiliaires dans le main,
* la fonction afficherVoiture pourrait éventuellement être définie dans Voiture.h et Voiture.cpp
*/

void afficherPrixEssence(double prix) {
   cout << fixed << setprecision(2)
        << "Prix de l'essence : " << prix << " Frs"
        << endl << endl << defaultfloat;
}

void afficherVoiture(const Voiture& v) {
  cout << "Capacite du reservoir [l]      : " << v.getCapaciteReservoir() << endl
       << fixed << setprecision(1) 
       << "Consommation moyenne [l/100km] : " << v.getConsommationMoyenne() << endl
       << "Nb litres restants             : " << v.getNbLitresDansReservoir()
       << endl << endl << defaultfloat;
}

void afficherCoutTrajet(double montant) {
   cout << fixed << setprecision(2)
        << "Cout du trajet : " << montant << " Frs"
        << endl << endl << defaultfloat;        
}

int main() {

   double prixEssence = 1.7;   // en Frs par litre
   afficherPrixEssence(prixEssence);

   prixEssence = 1.95;
   afficherPrixEssence(prixEssence);

   Voiture v(52, 6.7);

   afficherVoiture(v);
   afficherCoutTrajet(v.effectuerTrajet(1000, prixEssence));
   afficherVoiture(v);
   afficherCoutTrajet(v.effectuerTrajet(200, prixEssence));
   afficherVoiture(v);

   return EXIT_SUCCESS;
}
```

#### 32-message
Implémenter une classe Message permettant de modéliser un message (email). Un message se caractérise par un expéditeur, un destinataire, une date-heure de création ainsi qu'un contenu (le texte du message). La classe doit mettre à disposition :

- un constructeur qui prend en paramètres l'expéditeur et le destinataire et qui fixe automatiquement la date-heure courante. Considérer qu'une fois celle-ci fixée, elle ne doit plus pouvoir être modifiée (attribut privé sans setter).
- une fonction membre qui permet d'ajouter une ligne de texte au contenu du message
- une fonction membre toString qui convertit l'objet message en une unique chaîne de caractères comme suit "From : xxx\nTo : yyy\nDate : zzz\n…"
- une fonction membre qui permet d'afficher à l'écran le message.

**Note :**

- Résoudre le problème ci-dessus en exploitant la compilation séparée
- Pour la question de la date-heure de création et de sa mise en forme, consulter la librairie et, en particulier, la fonction strftime.

Exemple de

```c
std::time_t dateNow = time(NULL);
const string FORMAT = "%d.%m.%Y %X"; // Exemple : 24.11.2023 16:10:25
char buffer[256];
strftime(buffer, sizeof (buffer), FORMAT.c_str(), localtime(&dateNow)); // ex. buffer == "24.11.2023 16:10:25"
```

Le code ci-dessous doit s'exécuter correctement et affiche le résultat ci-après.

```c
#include <cstdlib>
#include "message.h"

using namespace std;

int main() {
   Message msg("Pierre Burki", "Alfred Strohmeier");
   msg.ajouter("Cher ami,");
   msg.ajouter("RDV demain a 9h.");
   msg.ajouter("Meilleures salutations.");

   msg.ajouter("\nPierre");
   msg.afficher(); // ou cout << msg.toString();
   return EXIT_SUCCESS;
}
```

```
From : Pierre Burki       
To   : Alfred Strohmeier  
Date : 29.11.2023 09:43:25

Cher ami,
RDV demain a 9h.
Meilleures salutations.   

Pierre
```
**Code**
_message.h_
```c++
#ifndef TEST_MESSAGE_H  
#define TEST_MESSAGE_H  
  
#include <string>  
#include <ctime>  
#include <vector>  
  
class Message {  
    std::string expediteur;  
    std::string destinataire;  
    std::time_t date_creation;  
    std::vector<std::string> message;  
public:  
    Message(const std::string& expediteur, const std::string& destinataire);  
    void ajouter(const std::string & toAdd);  
    std::string toString() const;  
    void afficher() const;  
};  
  
#endif //TEST_MESSAGE_H
```
_message.cpp_
```c++
#include "message.h"  
  
#include <format>  
#include <iostream>  
#include <sstream>  
  
Message::Message(const std::string &expediteur, const std::string &destinataire) {  
    this->expediteur = expediteur;  
    this->destinataire = destinataire;  
    this->date_creation = time(0);  
    this->message = std::vector<std::string>();  
}  
  
void Message::ajouter(const std::string & toAdd) {  
    this->message.push_back(toAdd);  
}  
  
std::string Message::toString() const {  
    const std::string FORMAT = "%d.%m.%Y %X";  
    char buffer[256];  
    strftime(buffer, sizeof (buffer), FORMAT.c_str(), localtime(&date_creation));  
  
    std::stringstream os;  
    for (auto line : message) {  
        os << line << std::endl;  
    }  
  
    return "From : " + expediteur + "\nTo : " + destinataire + "\nDate : "  
    + buffer + "\n\n" + os.str() + "\n";  
}  
  
void Message::afficher() const {  
    std::cout << toString();  
}
```
_main.cpp_
```c++
#include <cstdlib>  
#include "message.h"  
  
using namespace std;  
  
int main() {  
   Message msg("Pierre Burki", "Alfred Strohmeier");  
   msg.ajouter("Cher ami,");  
   msg.ajouter("RDV demain a 9h.");  
   msg.ajouter("Meilleures salutations.");  
  
   msg.ajouter("\nPierre");  
   msg.afficher(); // ou cout << msg.toString();  
   return EXIT_SUCCESS;  
}
```