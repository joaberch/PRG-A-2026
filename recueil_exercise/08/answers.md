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


