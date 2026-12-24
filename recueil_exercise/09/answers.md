#### 01-pointer-const
**TODO - bon exo pour la révision**
Soient les déclarations suivantes :

```c
int i = 5;
const int j = 10;

int* ptr_i = &i;
const int* ptr_j = &j;

const int* ptr_i_1 = &i;
int* const ptr_i_2 = &i;
```

- Indiquez si les instructions suivantes sont correctes ou pas (génère une erreur) ?
- Expliquez votre réponse,
- Quelle serait la valeur de i et j si l'instruction est exécutée.

| #   | Instruction          | Correcte ? (oui/non) | Explication                                                                                                |   i |   j |
| --- | -------------------- | -------------------- | ---------------------------------------------------------------------------------------------------------- | --: | --: |
| 1   | `*ptr_i = 15;`       | oui                  | `ptr_i`est modifiable<br>Il est déréférencé avant                                                          |  15 |  10 |
| 2   | `int *ptr_j_1 = &j;` | non                  | Cela permettrait de modifier sa valeur alors que `j` est constant                                          |     |     |
| 3   | `ptr_j = ptr_i;`     | oui                  | `ptr_j` peut pointer vers d'autres adresses mémoires, ce qu'il ne peut pas faire c'est changer leur valeur |   5 |  10 |
| 4   | `*ptr_i_1 = 25;`     | non                  | `ptr_i_1` est constant sur la valeur, elle ne peut pas être modifié                                        |     |     |
| 5   | `*ptr_i_2 = 30;`     | oui                  | Le pointeur est constant mais la valeur peut être modifié                                                  |  30 |  10 |
| 6   | `ptr_i_1 = &j;`      | oui                  | Pas un pointeur constant donc on peut pointer vers une autre valeur, par contre on pourra pas la modifier  |   5 |  10 |
| 7   | `ptr_i_2 = &j;`      | non                  | Un pointeur constant ne peut pas pointer vers un autre emplacement mémoire                                 |     |     |


#### 02-pointer
Coder en C++ les questions suivantes.

**NB** : les instructions sont dépendantes les unes des autres

1. Créer une variable `var1` de type `int` initialisée 1
`int var1 = 1;`
2. Créer une variable `var2` de type `int` initialisée 2
`int var2 = 2;`
3. Créer une constante `cste` de type `int` initialisée 3
`const int cste = 3;`
4. Créer un pointeur non constant `ptr1` non initialisé (de type int)
`int* ptr1;`
5. Créer un pointeur non constant `ptr2` pointant sur `var2`
`int* ptr2 = &var2;`
6. Faire pointer `ptr1` sur `var1`
`ptr1 = &var1;`
7. Modifier la valeur pointée par `ptr1` à 2
`*ptr1 = 2;`
8. Afficher `1` ou `0` selon si `ptr1` et `ptr2` pointent sur la même variable.  
    Ne pas utiliser de `if`
`std::cout << (ptr1==ptr2) << std::endl;`
9. Afficher `1` ou `0` selon si `ptr1` et `ptr2` pointent sur une valeur identique.  
    Ne pas utiliser de `if`
`std::cout << (*ptr1==*ptr2) << std::endl;`
10. Afficher l'addresse où se trouve `var1`
`std::cout << &var1 << std::endl;`
11. Afficher le contenu de `ptr1`  
    Que peut-on dire de cette valeur ?
`std::cout << ptr1 << std::endl;`  
=> ce sera la même que `&var1`
12. Afficher l'addresse où se trouve `ptr1`
`std::cout << &ptr1 << std::endl;`
13. Faire pointer `ptr1` sur `cste`
Pas possible, un `int*` (avec droit RW) ne peut pas pointer sur une constante
14. Déclarer un pointer non constant `ptr3` sur `cste`
`const int* ptr3 = &cste;`


#### 03-array-struct
**TODO bon exo pour la révision**
Soient les déclarations

```c
struct Date {
   int jour;
   int mois;
   int annee;
};

struct Personne {
   string prenom;
   string nom;
   Date   date;
};

array<Personne, 4> carnet {Personne{"Jean",   "Veuxplus", Date{ 7,  4, 1975}},
                           Personne{"Alain",  "Verse",    Date{21, 12, 2018}},
                           Personne{"Justin", "Ptipeu",   Date{ 1,  8, 2023}},
                           Personne{"Rémi",   "Fasol",    Date{17,  5, 1957}}};

Personne* ptr_personne;
Personne& ref_personne = carnet.at(0);

ostream& operator<< (ostream& os, const Date& date) {
   return os << date.jour << "." << date.mois << "." << date.annee;
}
```

Écrire les instructions demandées  

1. En utilisant `ref_personne`, afficher la date de Jean
```c
cout << ref_personne.date;
```

2. En utilisant `ptr_personne`, afficher la date de Jean
```c
// ces 3 affectations sont identiques
ptr_personne = &carnet.at(0);
ptr_personne = &carnet[0];
ptr_personne = carnet.data();

cout << ptr_personne->date;
```

3. En utilisant `ref_personne`, remplacer l'année de la date de Jean par 1976
```c
ref_personne.date.annee = 1976;
```

4. En utilisant `ptr_personne`, remplacer l'année de la date de Jean par 1976
```c
ptr_personne->date.annee = 1976;
```

5. En utilisant `ref_personne`, afficher les initiales d'Alain => "AV"
```c
// difficile, une référence ne peut pas être ré-affectée
cout << (&ref_personne + 1)->prenom[0] << (&ref_personne + 1)->nom[0] << endl;
```

6. En utilisant `ptr_personne`, afficher les initiales d'Alain => "AV"
```c
// ces 4 affectations sont identiques
// (++ptr_personne seulement si ptr_personne pointe sur Jean, cf. point 2)
++ptr_personne;
ptr_personne = &carnet.at(1);
ptr_personne = &carnet[1];
ptr_personne = carnet.data() + 1;

cout << ptr_personne->prenom[0] << ptr_personne->nom[0] << endl;
```

7. Combien d'octets (bytes) occupe un string dans le tableau
`sizeof(string)`


#### 04-new-delete
**TODO - bon exo pour la révision**
Soit le code suivant

```c
#include <iostream>

using namespace std;

class C {
   int i;
public:
   C() : i(0) { cout << "CD " << flush; }
   C(int i) : i(i) { cout << "C" << i << " " << flush; }
   ~C() { cout << "D" << i << " " << flush; }
};

int main() {
   C* p1 = f();
   C* p2 = f(2);
   g(p2);
   p2 = f(3);
   g(p1);
   g(p2);
}
```

Écrivez les fonctions `f`, `g` et éventuelles surcharges de sorte que le programme affiche ce qui suit à l’exécution

```
CD C2 D2 C3 D0 D3
```
**Code**
```c++
#include <iostream>  
  
using namespace std;  
  
class C {  
   int i;  
public:  
   C() : i(0) { cout << "CD " << flush; }  
   C(int i) : i(i) { cout << "C" << i << " " << flush; }  
   ~C() { cout << "D" << i << " " << flush; }  
};  
  
C* f() {  
   return new C();  
}  
  
C* f(const int i) {  
   return new C(i);  
}  
  
void g(const C* p) {  
   delete p;  
}  
  
int main() {  
   C* p1 = f();  
   C* p2 = f(2);  
   g(p2);  
   p2 = f(3);  
   g(p1);  
   g(p2);  
}
```

