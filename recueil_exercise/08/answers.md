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

