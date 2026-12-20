#### 01-array-declaration
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

```c
// no 1
array<int,3> a;
for(int e : a) cout << e << ' ';
--
Comportement indéfini
```

```c
// no 2
array<int,3> a{1,2};
for(int e : a) cout << e << ' ';
--
1 2 0
```

```c
// no 3
array<int,3> a{1,2,3,4};
for(int e : a) cout << e << ' ';
--
Erreur à la compilation
```

```c
// no 4
array<int,3> a{};
for(int e : a) cout << e << ' ';
--
0 0 0
```

```c
// no 5
array<string,3> a;
for(const string & e : a) cout << e.size() << ' ';
--
0 0 0
```


#### 02-access-element
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

```c
// no 1
array<int, 5> a{1, 2, 3, 4, 5};
cout << a.front() << ' ' << a.back();
--
1 5
```

```c
// no 2
array<int, 5> a{1, 2, 3, 4, 5};
cout << a[1] << ' ' << a[3];
--
2 4
```

```c
// no 3
array<int, 5> a{1, 2, 3, 4, 5};
cout << a[5];
--
Comportement indéfini
```

```c
// no 4
array<int, 5> a{1, 2, 3, 4, 5};
cout << a.at(1) << ' ' << a.at(3);
--
2 4
```

```c
// no 5
array<int, 5> a{1, 2, 3, 4, 5};
cout << a.at(5);
--
Erreur à l exécution
```


#### 03-parcours
**TODO - bon pour révision**
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à l'exécution, aie un comportement indéfini ou cause une boucle infinie. Indiquez-le_

```c
// no 1
array<int, 5> a{1, 2, 3, 4, 5};
for(size_t i = 1; i <= 3; ++i)
   cout << a.at(i) << ' ';
--
2 3 4
```

```c
// no 2
array<int, 5> a{1, 2, 3, 4, 5};
for(size_t i = a.size()-1; i >= 0; --i)
   cout << a.at(i) << ' ';
--
5 4 3 2 1 Erreur à l'exécution
```

```c
// no 3
array<int, 5> a{1, 2, 3, 4, 5};
for(size_t i = 0; i < a.size(); ++i)
   cout << a.at(i) << ' ';
--
1 2 3 4 5 
```

```c
// no 4
array<int, 5> a{1, 2, 3, 4, 5};
for(size_t i = 3; i < a.size(); --i)
   cout << a.at(i) << ' ';
--
4 3 2 1
```

```c
// no 5
array<int, 5> a{1, 2, 3, 4, 5};
for(size_t i = 3; i > 0; --i)
   cout << a.at(i) << ' ';
--
4 3 2
```

```c
// no 6
array<int, 5> a{1, 2, 3, 4, 5};
for(int i : a)
   cout << i << ' ';
--
1 2 3 4 5   
```

```c
// no 7
array<int, 5> a{1, 2, 3, 4, 5};
for(int i : a)
   i *= i;
for(int i : a)
   cout << i << ' '; 
--
1 2 3 4 5
```

```c
// no 8
array<int, 5> a{1, 2, 3, 4, 5};
for(int& i : a)
   i *= i;
for(int i : a)
   cout << i << ' ';
--
1 4 9 16 25
```


#### 04-compare-arrays
**TODO - bon exo révision**
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

```c
// no 1
array<int, 3> a{1, 2, 3};
array<int, 3> b{1, 3, 2};
cout << boolalpha << (a < b);
--
true
```

```c
// no 2
array<int, 3> a{1, 2, 3};
array<int, 4> b{1, 2, 3, 4};
cout << boolalpha << (a < b); 
--
Erreur à la compilation
```

```c
// no 2
array<int, 3> a{1, 2, 3};
array<short, 3> b{2, 3, 1};
cout << boolalpha << (a < b);
--
Erreur à la compilation
```

```c
// no 3
array<int, 4> a{1, 2, 3};
array<int, 4> b{1, 2, 3, -1};
array<int, 4> c{1, 2, 3, 1};
cout << boolalpha << (a < b) << endl 
     << (a < c) << endl
     << (b < c);
--
false
true
true
```


#### 05-loop-table
Indiquer ce que va afficher chacune des séquences d'instructions suivantes

```c
// no 1
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 1; i < 10; ++i) t[i] = t[i - 1]; 
for(auto e: t) cout << e << ' ';
--
1 1 1 1 1 1 1 1 1 1
```

```c
// no 2
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 9; i > 0; --i) { t[i] = t[i - 1]; }
for (auto e: t) cout << e << ' ';
--
1 1 2 3 4 5 4 3 2 1
```

```c
// no 3
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 0; i < 9; ++i) { t[i] = t[i + 1]; }
for (auto e: t) cout << e << ' ';
--
2 3 4 5 4 3 2 1 0 0
```

```c
// no 4
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 8; i >= 0; --i) { t[i] = t[i + 1]; }
for (auto e: t) cout << e << ' ';
--
0 0 0 0 0 0 0 0 0 0
```

```c
// no 5
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 1; i < 10; ++i) { t[i] = t[i] + t[i - 1]; }
for (auto e: t) cout << e << ' ';
--
1 3 6 10 15 19 22 24 25 25
```

```c
// no 6
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 1; i < 10; i = i + 2) { t[i] = 0; }
for (auto e: t) cout << e << ' ';
--
1 0 3 0 5 0 3 0 1 0
```

```c
// no 7
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 0; i < 5; ++i) { t[i + 5] = t[i]; }
for (auto e: t) cout << e << ' ';
--
1 2 3 4 5 1 2 3 4 5
```

```c
// no 8
array<int, 10> t{1, 2, 3, 4, 5, 4, 3, 2, 1, 0};
for (int i = 1; i < 5; ++i) { t[i] = t[9 - i]; }
for (auto e: t) cout << e << ' ';
--
1 1 2 3 4 4 3 2 1 0
```


#### 06-calcul-vectoriel
On décide d'utiliser un tableau de 3 `double` pour représenter un vecteur à 3 dimensions via

```c
using Vec3d = array<double,3>;
```

Ecrivez les fonctions `to_string`, `produit`, `produit_scalaire` et `produit_vectoriel` pour que le programme suivant compile

```c
#include <iostream>
#include <array>
#include <string>
#include <format>

using Vec3d = array<double,3>;

std::string to_string(Vec3d a) {  
    return std::format("({},{},{})", a.at(0), a.at(1), a.at(2));  
}  
  
Vec3d produit(Vec3d a, double scalar) {  
    for (auto e : a) {  
        e*=scalar;  
    }  
    return a;  
}  
  
double produit_scalaire(Vec3d a, Vec3d b) {  
    return a.at(0)*b.at(0)+a.at(1)*b.at(1)+a.at(2)*b.at(2);  
}  
  
Vec3d produit_vectoriel(Vec3d u, Vec3d v) {  
    Vec3d c {0, 0, 0};  
    c.at(0) = u.at(1)*v.at(2)-u.at(2)*v.at(1);  
    c.at(1) = u.at(2)*v.at(0)-u.at(0)*v.at(2);  
    c.at(2) = u.at(0)*v.at(1)-u.at(1)*v.at(0);  
    return c;  
}  
  
int main() {  
    Vec3d a{1., 2., 3.};  
    Vec3d b{2., 4., 3.};  
    std::cout << "a = " << to_string(a) << std::endl  
         << "b = " << to_string(b) << std::endl;  
  
    Vec3d c = produit(a, 2.);  
    std::cout << "c = a*2 = " << to_string(c) << std::endl;  
  
    std::cout << "a.b = " << produit_scalaire(a, b)  
         << ", a.c = " << produit_scalaire(a, c)  
         << ", b.c = " << produit_scalaire(b, c) << std::endl;  
  
    Vec3d d = produit_vectoriel(a, b);  
    std::cout << "d = a^b = " << to_string(d) << std::endl;  
    std::cout << "a.d = " << produit_scalaire(a, d)  
         << ", b.d = " << produit_scalaire(b, d) << std::endl;  
  
    Vec3d e = produit_vectoriel(a, a);  
    std::cout << "e = a^a = " << to_string(e) << std::endl;  
}
```


#### 07-vector-declaration
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

```c
// no 1
vector<int> v(2,3);
for(auto e : v) cout << e << ' ';
--
3 3
```

```c
// no 2
vector<int> v(4);
for(auto e : v) cout << e << ' ';
--
0 0 0 0
```

```c
// no 3
vector<int> v{1, 2, 3};
for (auto e: v) cout << e << ' ';
--
1 2 3
```

```c
// no 4
vector<int> v{1., 2, 3};
for (auto e: v) cout << e << ' ';
--
Erreur à la compilation
```

```c
// no 5
vector<double> v{1., 2, 3};
for (auto e: v) cout << e << ' ';
--
1 2 3
```

```c
// no 6
vector<int> v(3) = {1, 2, 3};
for (auto e: v) cout << e << ' ';
--
Erreur à la compilation
```

```c
// no 7
vector v{1., 2., 3.};
for (auto e: v) cout << e << ' ';
--
1 2 3
```

```c
// no 8
vector v{1., 2, 3};
for (auto e: v) cout << e << ' ';
--
Erreur à la compilation
```

```c
// no 9
vector v(3,2.f);
for (auto e: v) cout << e << ' ';
--
2 2 2
```

```c
// no 10
vector v(4);
for (auto e: v) cout << e << ' ';
--
Erreur à la compilation
```


#### 08-resize-push-pop
```c++
void my_push_back(std::vector<int>& v, const int value) {  
    v.resize(v.size()+1, value);  
}  
  
void my_pop_back(std::vector<int>& v) {  
    v.resize(v.size()-1);  
}  
  
void my_resize(std::vector<int>& v, const size_t size, const int value = int()) {  
    while (v.size()>size) {  
        v.pop_back();  
    }  
    while (v.size()<size) {  
        v.push_back(value);  
    }  
}  
  
int main() {  
    std::vector<int> v{1, 2, 3, 4, 5, 6};  
    my_push_back(v, 7);     // v contient {1, 2, 3, 4, 5, 6, 7}  
    my_pop_back(v);         // v contient {1, 2, 3, 4, 5, 6}  
    my_pop_back(v);         // v contient {1, 2, 3, 4, 5}  
    my_resize(v,3);         // v contient {1, 2, 3}  
    my_resize(v,5,1);       // v contient {1, 2, 3, 1, 1}  
    my_resize(v,8);         // v contient {1, 2, 3, 1, 1, 0, 0, 0}  
}
```

#### 09-to_string
Ecrire la fonction _to_string_ permettant de traiter un _vector_ d'entiers et de retourner sa représentation _string_ au format [v1, v2, .., vn]

```c++
const vector<int> v = {1, 2, 3, 4, 5, 6};
cout << to_string(v); // [1, 2, 3, 4, 5, 6]
```

**code**
```c++
std::string to_string(const std::vector<int>& v) {  
	std::stringstream s;  
    s << "[" << v.front() << ", ";  
    for (size_t i = 1; i < v.size()-1; ++i) {  
        s << v.at(i) << ", ";  
    }  
    s << v.back() << "]" << std::endl;  
    return s.str();  
}
```

#### 10-rotate-right
Ecrire la fonction _rotateRight_ permettant de décaler toutes les valeurs d'un vecteur vers la droite, la dernière valeur prenant la position d'indice 0

```c
avant : [1, 2, 3, 4, 5, 6, 7, 8, 9]
après : [9, 1, 2, 3, 4, 5, 6, 7, 8]
```
**code**
```c++
void rotate_right(std::vector<int>& v) {  
    std::vector<int> r;  
    r.push_back(v.back());  
    for (size_t i = 0; i < v.size()-1; ++i) {  
        r.push_back(v.at(i));  
    }  
    v = r;  
}
```

#### 11-remove-middle
Sans faire usage de `vector::erase`, écrire une fonction C++ qui supprime l'élément central d'un `vector<int>` si celui-ci est de taille impaire, respectivement les 2 éléments centraux si celui-ci est de taille paire. L'ordre des éléments non supprimés doit être préservé.

Avec la fonction `to_string` de l'exercice 09, le programme ci-dessous

```c
int main() {
   for (vector<int> v: {vector<int>{},
                        {1},
                        {1, 2},
                        {1, 2, 3},
                        {1, 2, 3, 4},
                        {1, 2, 3, 4, 5},
                        {1, 2, 3, 4, 5, 6}}) {
      cout << to_string(v) << " -> ";
      supprimer_centre(v);
      cout << to_string(v) << endl;
   }
}
```

doit afficher

```
[] -> []
[1] -> []
[1, 2] -> []
[1, 2, 3] -> [1, 3]
[1, 2, 3, 4] -> [1, 4]
[1, 2, 3, 4, 5] -> [1, 2, 4, 5]
[1, 2, 3, 4, 5, 6] -> [1, 2, 5, 6]
```

**code**

```c++
void remove_middle(std::vector<int>& v) {  
    if (v.size() <= 2) {  
        v = {};  
    }  
    const int n = 2-v.size()%2;  
    for (size_t i = 1+v.size()/2; i < v.size(); ++i) {  
        v[i-n] = v[i];  
    }  
    v.resize(v.size()-n);  
}
```


#### 12-remove-value
Sans faire usage de `vector::erase`, écrire une fonction C++ qui supprime tous les éléments égaux à une valeur donnée. L'ordre des éléments non supprimés doit être préservé.

Avec la fonction `to_string` de l'exercice 09, le programme ci-dessous

```c
int main() {
   for (vector<int> v: {vector<int>{},
                        {2},
                        {1, 2, 2, 2, 3, 1, 2, 4},
                        {2, 3, 4, 3, 2, 1},
                        {2, 2, 2},
                        {5, 4, 3, 2, 1, 2}}) {
      cout << to_string(v) << " -> ";
      supprimer_valeur(v,2);
      cout << to_string(v) << endl;
   }
}
```

doit afficher

```
[] -> []
[2] -> []
[1, 2, 2, 2, 3, 1, 2, 4] -> [1, 3, 1, 4]
[2, 3, 4, 3, 2, 1] -> [3, 4, 3, 1]
[2, 2, 2] -> []
[5, 4, 3, 2, 1, 2] -> [5, 4, 3, 1]
```

**Code**
```c++
void remove_value(std::vector<int>& v, const int value) {  
    std::size_t ctr = 0;  
    for (size_t i = 0; i < v.size(); ++i) {  
        if (v[i] != value) {  
            v[ctr] = v[i];  
            ++ctr;  
        }  
    }  
    v.resize(ctr);  
}
```


#### 13-unique
Sans faire usage de `vector::erase`, écrire une fonction C++ qui supprime tout élément égal à l'élément qui les précède dans le `vector`. Avec la fonction `to_string` de l'exercice 09, le programme ci-dessous

```c
int main() {
   for (vector<int> v: {vector<int>{},
                        {2},
                        {1, 2, 2, 2, 3, 1, 2, 4},
                        {2, 3, 3, 2, 2, 1},
                        {2, 2, 2},
                        {5, 4, 4, 3, 2, 2, 2, 3}}) {
      cout << to_string(v) << " -> ";
      rendre_unique(v);
      cout << to_string(v) << endl;
   }
}
```

doit afficher

```
[] -> []
[2] -> [2]
[1, 2, 2, 2, 3, 1, 2, 4] -> [1, 2, 3, 1, 2, 4]
[2, 3, 3, 2, 2, 1] -> [2, 3, 2, 1]
[2, 2, 2] -> [2]
[5, 4, 4, 3, 2, 2, 2, 3] -> [5, 4, 3, 2, 3]
```

**code**
```c++
void unique(std::vector<int>& v) {  
    std::size_t ctr = 1;  
    for (size_t i = 1; i < v.size(); ++i) {  
        if (v[i] != v[i-1]) {  
            v[ctr] = v[i];  
            ++ctr;  
        }  
    }  
    v.resize(ctr);  
}
```

#### 14-replace-value
Ecrire une fonction C++ qui remplace toutes les valeurs paires d'un tableau d'entiers par une valeur donnée.

Avec la fonction `to_string` de l'exercice 09, le code suivant

```c
int main() {
   vector v { 1, 2, 3, 4, 3, 6, 4, 1, 2};
   cout << to_string(v) << " -> ";
   remplacer_valeurs_paires(v, 0);
   cout << to_string(v) << endl;

   vector a { 3, 4, 5, 6, 2, 4, 3};
   cout << to_string(a) << " -> ";
   remplacer_valeurs_paires(a, -1);
   cout << to_string(a) << endl;
}
```

Doit afficher

```c
[1, 2, 3, 4, 3, 6, 4, 1, 2] -> [1, 0, 3, 0, 3, 0, 0, 1, 0]
[3, 4, 5, 6, 2, 4, 3] -> [3, -1, 5, -1, -1, -1, 3]
```

**Code**
```c++
void replace_even(std::vector<int>& v, const int value) {  
    std::size_t ctr = 0;  
    for (size_t i = 0; i < v.size(); ++i) {  
        if (v[i]%2 == 1) {  
            v[ctr] = value;  
        }  
        ++ctr;  
    }  
}
```

#### 15-increase
Ecrire une fonction C++ qui renvoie true si les éléments d'un tableau d'entiers sont ordonnés de manière strictement croissante et false dans le cas contraire. On admettra ici qu'un tableau vide ou à 1 seul élément est ordonné de manière strictement croissante.

Le programme suivant

```c
int main() {
   for (vector<int> const& v:
           {vector<int>{1, 2, 3, 4, 6, 9},
            {1, 2, 3, 4, 6, 5},
            {1, 2, 3, 3, 4, 4},
            {1},
            {}})
      cout << to_string(v)
           << (est_strictement_croissant(v) ? " est" : " n'est pas")
           << " strictement croissant" << endl;

   array a { 2, 3, 5, 7, 11, 13};
   cout << to_string(a)
        << (est_strictement_croissant(a) ? " est" : " n'est pas")
        << " strictement croissant" << endl;
}
```

Doit afficher

```
[1, 2, 3, 4, 6, 9] est strictement croissant
[1, 2, 3, 4, 6, 5] n'est pas strictement croissant
[1, 2, 3, 3, 4, 4] n'est pas strictement croissant
[1] est strictement croissant
[] est strictement croissant
[2, 3, 5, 7, 11, 13] est strictement croissant
```

**code**
```c++
bool increase(const std::vector<int>& v) {  
    if (v.size() <= 1) return true;  
    for (std::size_t i = 1; i < v.size(); ++i) {  
        if (v.at(i) <= v.at(i-1)) {  
            return false;  
        }  
    }  
    return true;  
}
```


#### 16-ensemble
Ecrire une fonction C++ qui renvoie retourne un tableau contenant les mêmes éléments que le tableau reçu en paramètre, mais sans aucune duplication.

Le programme suivant

```c
int main() {
   for (vector<int> const& v:
           {vector<int>{ 1, 2, 4, 1, 2, 5, 3, 6, 2, 1},
            {1, 1, 1, 1, 1, 1},
            {1, 2, 3, 4},
            {1},
            {}
           })
      cout << to_string(v) << " -> " << to_string(ensemble(v)) << endl;

   array a {1, 3, 2, 4, 2, 1, 3};
   cout << to_string(a) << " -> " << to_string(ensemble(a)) << endl;
}
```

Doit afficher

```
[1, 2, 4, 1, 2, 5, 3, 6, 2, 1] -> [1, 2, 4, 5, 3, 6]
[1, 1, 1, 1, 1, 1] -> [1]
[1, 2, 3, 4] -> [1, 2, 3, 4]
[1] -> [1]
[] -> []
[1, 3, 2, 4, 2, 1, 3] -> [1, 3, 2, 4]
```
**code**
```c++
std::vector<int> ensemble(const std::vector<int>& v) {  
    if (v.empty()) return {};  
  
    std::vector<int> r;  
  
    for (int i : v) {  
        bool newNumber = true;  
        for (int j : r) {  
            if (i==j) {  
                newNumber = false;  
            }  
        }  
        if (newNumber) {  
            r.push_back(i);  
        }  
    }  
    return r;  
}
```


#### 17-dichotomic-search
Ecrire une fonction recherche récursive qui exploite le fait que le tableau dans lequel on cherche est trié par ordre croissant. On compare alors la valeur cherchée à celle au milieu du tableau, ce qui permet de ne chercher que dans une moitié du tableau à l'étape suivante.

La fonction doit être capable de traiter tout type de tableau d'entiers (`vector`, `array`, `const vector`, `const array`, tableau C, ...)

Le programme suivant

```c
int main() {
   for (vector<int> const& v:
           {vector<int>{1, 2, 3, 5, 7, 11, 13, 17},
            {1, 3, 5, 7, 9, 11, 13, 15, 17},
            {2, 4, 6, 8, 10, 12, 14, 16, 18},
            {5, 10, 15, 20},
            {11},
            {1},
            {}
           }) {
      for (int e: {3, 11, 15}) {
         cout << to_string(v)
              << (recherche(v, e) ? " contient " : " ne contient pas ")
              << e << endl;
      }
   }
}
```

Doit afficher

```
[1, 2, 3, 5, 7, 11, 13, 17] contient 3
[1, 2, 3, 5, 7, 11, 13, 17] contient 11
[1, 2, 3, 5, 7, 11, 13, 17] ne contient pas 15
[1, 3, 5, 7, 9, 11, 13, 15, 17] contient 3
[1, 3, 5, 7, 9, 11, 13, 15, 17] contient 11
[1, 3, 5, 7, 9, 11, 13, 15, 17] contient 15
[2, 4, 6, 8, 10, 12, 14, 16, 18] ne contient pas 3
[2, 4, 6, 8, 10, 12, 14, 16, 18] ne contient pas 11
[2, 4, 6, 8, 10, 12, 14, 16, 18] ne contient pas 15
[5, 10, 15, 20] ne contient pas 3
[5, 10, 15, 20] ne contient pas 11
[5, 10, 15, 20] contient 15
[11] ne contient pas 3
[11] contient 11
[11] ne contient pas 15
[1] ne contient pas 3
[1] ne contient pas 11
[1] ne contient pas 15
[] ne contient pas 3
[] ne contient pas 11
[] ne contient pas 15
```
**code**
```c++
template <typename T>  
bool recherche(const T& v, const int e, const std::size_t begin, const std::size_t end) {  
    if (begin >= end) return false;  
  
    const std::size_t middle = begin + (end-begin)/2; //low middle  
    if (v[middle] == e) return true;  
  
    if (e<v[middle]) return recherche(v, e, begin, middle);  
    return recherche(v, e, middle+1, end);  
}  
  
template <typename T>  
bool recherche(const T& v, const int e) {  
    return recherche(v, e, 0, v.size());  
}
```


#### 18-moyenne
Ecrire un programme C++ qui :

1. demande à l'utilisateur de saisir une série de notes
2. calcule la moyenne de ces notes
3. affiche la moyenne de ces notes avec 2 chiffres après la virgule

Exemple d'exécution :

```
Entrez la liste de vos notes, 0 pour quitter :
5 6 5.5
4 3.5 0
nb de notes saisies = 5
La moyenne des notes saisies = 4.80
```
**code**
```c++
void moyenne() {  
    constexpr float exitProgram = 0;  
  
    std::vector<float> v;  
    float input = -1;  
    std::cout << "Entrez la liste de vos notes, 0 pour quitter :\n";  
    while (input != exitProgram) {  
        std::cin >> input;  
        if (input == exitProgram) break;  
        v.push_back(input);  
    }  
    std::cout << "nb de notes saisies = " << v.size() << std::endl;  
  
    if (v.empty()) {  
        std::cout << "Aucune note saisie.\n";  
        return;  
    }  
      
    float moyenne = 0;  
    for (const auto e : v) {  
        moyenne += e;  
    }  
    moyenne /= float(v.size());  
    std::cout << std::fixed << std::setprecision(2);  
    std::cout << "La moyenne des notes saisies = " << moyenne << std::endl;  
}
```


#### 19-matrices-vector
En utilisant des alias de types de `std::array`, définissez les types `Matrix3x3` et `Vec3` ainsi que les fonctions `produit`, `to_string(Vec3)` et `to_string(Matrix3x3)` de sorte que le code suivant

```c
int main() {

   Matrice3x3 m = {1, 1, 0, 0, 2, 0, 0, 0, 1};
   Vec3 v = {1, 2, 3};
   Vec3 w = produit(m,v);

   cout << to_string(m) << " * "
        << to_string(v) << " = "
        << to_string(w) << endl;
}
```

affiche

```
[[1, 1, 0]
 [0, 2, 0]
 [0, 0, 1]] * [1, 2, 3] = [3, 4, 3]
```
**code**
```c++
using Vec3 = std::array<int, 3>;  
using Matrice3x3 = std::array<Vec3, 3>;  
  
std::string to_string(const Vec3& v) {  
    std::stringstream s;  
    s << "[";  
  
    for (std::size_t i = 0; i < v.size(); ++i) {  
        if (i > 0) s << ", ";  
        s << v[i];  
    }  
  
    s << "]";  
    return s.str();  
}  
  
std::string to_string(const Matrice3x3& m) {  
    std::stringstream s;  
    s << "[";  
  
    for (std::size_t i = 0; i < m.size(); ++i) {  
        if (i > 0) s << "\n ";  
  
        s << to_string(m[i]);  
    }  
  
    s << "]";  
    return s.str();  
}  
  
Vec3 produit(const Matrice3x3& matrice, const Vec3& v) {  
    Vec3 result {};  
    for (std::size_t i = 0; i < 3; ++i) {  
        for (std::size_t j = 0; j < 3; ++j) {  
            result[i] += matrice[i][j] * v[j];  
        }  
    }  
    return result;  
}  
  
int main() {  
    Matrice3x3 m = {1, 1, 0, 0, 2, 0, 0, 0, 1};  
    Vec3 v = {1, 2, 3};  
    Vec3 w = produit(m,v);  
  
    std::cout << to_string(m) << " * "  
         << to_string(v) << " = "  
         << to_string(w) << std::endl;  
}
```


#### 20-char-matrices
Ecrire un programme C++ qui crée un objet de la classe vector permettant de stocker une matrice (irrégulière) de caractères et de l'afficher. Le programme principal est

```c
int main() {
   Matrice m = creer();
   afficher(m);
}
```

avec vos définitions de `Matrice`, `creer` et `afficher`, il doit afficher

```
abcdefghijklmnopqrstuvwxyz
abcdefghijklmnopqrstuvwxy
abcdefghijklmnopqrstuvwx
abcdefghijklmnopqrstuvw
abcdefghijklmnopqrstuv
abcdefghijklmnopqrstu
abcdefghijklmnopqrst
abcdefghijklmnopqrs
abcdefghijklmnopqr
abcdefghijklmnopq
abcdefghijklmnop
abcdefghijklmno
abcdefghijklmn
abcdefghijklm
abcdefghijkl
abcdefghijk
abcdefghij
abcdefghi
abcdefgh
abcdefg
abcdef
abcde
abcd
abc
ab
a
```
**code**
```c++
#include <iostream>  
#include <ostream>  
#include <vector>  
  
using Matrice = std::vector<std::vector<char>>;  
  
Matrice creer() {  
    Matrice m;  
    for (int i = 0; i<26;++i) {  
        std::vector<char> row;  
        for (int j = 26-i; j>0; --j) {  
            row.push_back(static_cast<char>(97 + 26 -j));  
        }  
        m.push_back(row);  
    }  
    return m;  
}  
  
void afficher(const Matrice& m) {  
    for (const auto& e : m) {  
        for (const auto& c : e) {  
            std::cout << c;  
        }  
        std::cout << std::endl;  
    }  
}  
  
int main() {  
    const Matrice m = creer();  
    afficher(m);  
}
```

#### 21-olympique-medaille
Soit le tableau suivant, donnant le nombre de médailles d'or, d'argent et de bronze obtenues par pays en patinage aux Jeux olympiques d'hiver.

|Pays|Or|Argent|Bronze|
|---|:-:|:-:|:-:|
|Allemagne|0|0|2|
|Canada|1|0|1|
|Chine|1|2|0|
|Corée|1|0|0|
|Etats-Unis|2|1|1|
|Japon|0|1|1|
|Russie|0|1|0|

Ecrire un programme C++ mettant à disposition :

- une fonction retournant le nombre total de médailles obtenues par un pays donné
- une fonction retournant le nombre total de médailles d'un type donné obtenues par l'ensemble des pays (par ex le nombre total de médailles d'or obtenues par l'ensemble des pays)
- … et bien sûr une fonction _main_ permettant de tester les 2 fonctions précédentes.

**NB** Le tableau des médailles ci-dessus est à implémenter sous la forme d'un array bidimensionnel (2D).  
Utilisez intensément les alias de type pour clarifier votre code.
**code**
```c++
#include <array>  
#include <iostream>  
  
using Country = std::array<int, 3>;  
using Medals = std::array<Country, 7>;  
  
int total_medal(const Medals& m, const std::size_t country) {  
    int total = 0;  
    for (auto e : m) {  
        total += e.at(country);  
    }  
    return total;  
}  
  
int total_type(const Medals& m, const std::size_t type) {  
    int total = 0;  
    for (const auto& e : m) {  
        total += e.at(type);  
    }  
    return total;  
}  
  
int main() {  
    const Medals medals = {  
        {  
            {0,0,2}, //germany  
            {1,0,1}, //canada  
            {1,2,0}, //china  
            {1,0,0}, //korea  
            {2,1,1}, //us  
            {0,1,1}, //japan  
            {0,1,0} //russia  
        }  
    };  
    try {  
        std::cout << total_medal(medals, 2) << std::endl;  
        std::cout << total_type(medals, 2) << std::endl;  
    } catch (const std::exception& e) {  
        std::cerr << e.what() << std::endl;  
    }  
}
```


#### 22-char
Ecrire un programme C++ qui, après avoir demandé à l'utilisateur de saisir un caractère, détermine / affiche à l'écran si ce caractère :

1. est une lettre de l'alphabet
2. est une lettre minuscule de l'alphabet
3. est un chiffre
4. est un symbole de ponctuation

Un exemple d'exécution :

```
Entrez un caractere : a

Code ASCII de 'a'                   : 97
'a' est une lettre de l'alphabet    : vrai
'a' est une lettre minuscule        : vrai
'a' est un chiffre                  : faux
'a' est un caractere de ponctuation : faux
```
**code**
```c++
#include <iostream>  
  
int main() {  
    std::cout << "Entrez un caractere :";  
    char input; std::cin >> input;  
  
    std::cout << "Code ASCII de '" << input << "'                   : " << static_cast<int>(input) << std::endl;  
    std::cout << "'" << input << "' est une lettre de l'alphabet    : " << std::boolalpha << isalpha(input) << std::endl;  
    std::cout << "'" <<input << "' est une lettre minuscule        : " << std::boolalpha << islower(input) << std::endl;  
    std::cout << "'" << input << "' est un chiffre                  : " << std::boolalpha << isdigit(input) << std::endl;  
    std::cout << "'" << input << "' est un caractere de ponctuation : " << std::boolalpha << ispunct(input) << std::endl;  
}
```

#### 23-string-constructor
**TODO - bon pour la révision**
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

```c
string s1 = "ABC";
string s2(s1, 1);
cout << '|' << s2 << '|' << endl;
--
|BC|

```
- (string, position)

```c
string s1 = "ABC";
string s2(s1, 2, 3);
cout << '|' << s2 << '|' << endl;
--
|C|

```
- (string, position, longueur)

```c
string s1 = "ABC";
string s2(s1, 3, 2);
cout << '|' << s2 << '|' << endl;
--
||

```

```c
string s1 = "ABC";
string s2(s1, 4, 1);
cout << '|' << s2 << '|' << endl;
--
Erreur

```

```c
string s("ABC", 3);
cout << '|' << s << '|' << endl;
--
|ABC|

```

```c
string s("ABC", 4);
cout << '|' << s << '|' << endl;
--
|ABC\0|

```

```c
string s("ABC", 5);
cout << '|' << s << '|' << endl;
--
Indéfini

```

```c
string s(3, 'A');
cout << '|' << s << '|' << endl;
--
|AAA|
```
**Analyse :**
Il y a 3 constructeurs différents
```c++
std::string (std::string str, int position, int longueur=tout)

std::string (char*, int longueur)

std::string (int nombre, char charactere)
```


#### 24-assign-append-concat
**TODO - bon pour la révision**
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

1. 
```c
string s1 = "ABC";
string s2;
s2.assign(s1, 2, 3);
cout << '|' << s2 << '|' << endl;
--
|C|

```

2. 
```c
string s1 = "ABC";
string s2;
s2.assign(s1, 3, 2);
cout << '|' << s2 << '|' << endl;
--
||

```

3. 
```c
string s;
s.assign("ABC", 2);
cout << '|' << s << '|' << endl;
--
|AB|

```

4. 
```c
string s;
s.assign(2, 65);
cout << '|' << s << '|' << endl;
--
|AA|

```

5. 
```c
string s;
s.assign(4, '\101');
cout << '|' << s << '|' << endl;
--
|AAAA|
```
- Spécifie que c'est le octal, en décimal vaut 65 donc `A`

6. 
```c
string s;
s.assign(4, '\x42');
cout << '|' << s << '|' << endl;
--
|BBBB|

```
- Spécifie que c'est de l'hexadécimal en décimal vaut 66 donc `B`

7. 
```c
string s = string("A") + string("BC");
cout << '|' << s << '|' << endl;
--
|ABC|

```

8. 
```c
string s = string("A") + "BC";
cout << '|' << s << '|' << endl;
--
|ABC|

```

9. 
```c
string s = 'A' + string("BC");
cout << '|' << s << '|' << endl;
--
|ABC|

```

10. 
```c
string s = "A" + "BC";
cout << '|' << s << '|' << endl;
--
Erreur
```

11. 
```c
string s = "AB";
s += 'C';
cout << '|' << s << '|' << endl;
|ABC|

```

12. 
```c
string s1 = "";
string s2 = "123";
s1.append(s2);
cout << '|' << s1 << '|' << endl;
--
|123|

```

13. 
```c
string s1 = "";
string s2 = "123";
s1.append(s2, 1, 3);
cout << '|' << s1 << '|' << endl;
--
|23|

```

14. 
```c
string s;
s.append("123", 2);
cout << '|' << s << '|' << endl;
--
|12|

```

15. 
```c
string s;
s.append(2, '2');
cout << '|' << s << '|' << endl;
--
|22|

```

#### 25-access-substr
**TODO - bon exo pour la révision**
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

_Il se peut qu'une séquence provoque une erreur à la compilation ou à l'exécution, voire ait un comportement indéfini. Le cas échéant, répondez "Erreur à la compilation", "Erreur à l'exécution" ou "Comportement indéfini"_

1. 
```c
string s = "ABC";
cout << '|' << s[1] << '|' << endl;
--
|B|

```

2. 
```c
string s1 = "ABC";
string s2 = s1[1];
cout << '|' << s2 << '|' << endl;
--
Erreur
```
- Pas de constructeur avec un `char`

3. 
```c
string s1 = "ABC";
string s2;
s2 = s1[1];
cout << '|' << s2 << '|' << endl;
--
|B|

```

4. 
```c
string s = "ABC";
cout << '|' << s[3] << '|' << endl;
--
| |

```
- Techniquement `|\0|` mais invisible

5. 
```c
string s = "ABC";
cout << '|' << s[4] << '|' << endl;
--
Comportement indéfini
```
- Car `out_of_range`

6. 
```c
string s = "ABC";
cout << '|' << s.at(3) << '|' << endl;
--
Erreur
```
- Car le `.at` fait la vérification et ne prend pas `\0` en compte

7. 
```c
string s;
cout << s.length() << endl;
--
0

```

8. 
```c
string s = "ABC";
cout << s.length() << endl;
--
3

```

9. 
```c
string s = "ABC";
cout << s.size() << endl;
--
3

```

10. 
```c
string s = "ABC";
s.resize(5);
cout << '|' << s << '|' << endl;
--
|ABC  |

```
- Techniquement `|ABC\0\0|`

11. 
```c
string s = "ABC";
s.resize(2, 'x');
cout << '|' << s << '|' << endl;
--
|AB|

```
- On veut que 2 `char`, s'il faut en rajouter on ajoute `x`

12. 
```c
string s = "ABC";
s.resize(4, 'x');
cout << '|' << s << '|' << endl;
--
|ABCx|

```
- On veut que 4 `char`, s'il faut en rajouter on ajoute `x`

13. 
```c
string s = "ABCDE";
cout << '|' << s.substr(1, 2) << '|' << endl;
--
|BC|

```

14. 
```c
string s = "ABCDE";
cout << '|' << s.substr(0, 10) << '|' << endl;
--
|ABCDE|

```

15. 
```c
string s = "ABCDE";
cout << '|' << s.substr(3) << '|' << endl;
--
|DE|

```
- On spécifie à partir de la position 3
- Dans l'idée le constructeur : `subst(int position=0; int longueur=tout)`

```c
string s = "ABCDE";
cout << '|' << s.substr() << '|' << endl;
--
|ABCDE|
```

#### 26-compare-string
**TODO - bon exo pour la révision**
Soient les déclarations suivantes :

```c
string s1 = "prg1";
string s2 = "prg2";
string s3 = "pdl";
string s4 = "prg";
string s5 = "pdg23";
string s6 = "Prg1";
```

Quel est le résultat d'évaluation des expressions suivantes ? Expliquez votre réponse.

Pour rappel, `' ' < '0' < '9' < 'A' < 'Z' < 'a' < 'z'`

| #   | Expression | Résultat (true/false) | Explication                                                                                |
| --- | ---------- | --------------------- | ------------------------------------------------------------------------------------------ |
| 1   | `s1 < s2`  | `true`                | premier caractère différent `1` < `2`                                                      |
| 2   | `s1 > s3`  | `true`                | premier caractère différent `r` > `d`                                                      |
| 3   | `s1 < s4`  | `false`               | on atteint la fin de s4 sans trouver de caractères différents et s4 est plus courte que s1 |
| 4   | `s3 > s5`  | `true`                | premier caractère différent `l` > `g`                                                      |
| 5   | `s1 > s6`  | `true`                | premier caractère différent `p` > `P`                                                      |

#### 27-concatenate-strings
**TODO - bon exo pour la révision**
Indiquer la valeur de la variable `s` après chacune des séquences d'instructions suivantes : (si erreur, indiquez la)

1. 
```c
string s = string("A") + "BC";
--
ABC
```

2. 
```c
string s = string("AB") + 'C';
--
ABC
```

3. 
```c
string s = "A" + "BC";
--
Erreur
```

4. 
```c
string s = "AB";
s += 'C';
--
ABC
```

5. 
```c
string s = "AB";
string ss = s + 5;
--
Erreur
```

6. 
```c
string s = "PRG";
string s1 = "2023-01-01";
s += s1[4]; 
s += s1[6];
--
PRG-1
```

7. 
```c
string s = "PRG";
s += to_string(1);
--
PRG1
```

#### 28-middle-char
Ecrire une fonction C++ qui prend en paramètre une chaîne de caractères str (de type string) et qui retourne une chaîne de caractères (de type string) contenant :

- le caractère médian de str, si str comporte un nombre impair de caractères
- les 2 caractères médians de str, si str comporte un nombre pair de caractères

Exemples  
`milieu("ABC") renvoie "B"; milieu("ABCD") renvoie "BC"`
**Code**
```c++
#include <iostream>  
#include <string>  
  
std::string middle_string(const std::string& s) {  
    const std::size_t middle = s.length()/2;  
  
    if (s.length()%2 == 0) return s.substr(middle-1, 2);  
    return s.substr(middle, 1);  
}  
  
int main() {  
    const std::string a = "ABCDE";  
    std::cout << middle_string(a) << std::endl;  
}
```


#### 29-roman-number
_Wikipédia_ La numération romaine est un système de numération additive utilisé par les Romains de l'Antiquité. Les chiffres romains sont représentés à l'aide de symboles combinés entre eux, notamment par les signes I, V, X, L, C, D et M, représentant respectivement les nombres 1, 5, 10, 50, 100, 500 et 1000.

Un nombre écrit en chiffres romains se lit de gauche à droite. En première approximation, sa valeur se détermine en faisant la somme des valeurs individuelles de chaque symbole, sauf quand l'un des symboles précède un symbole de valeur supérieure; dans ce cas, on soustrait la valeur du premier symbole au deuxième.

Exemple : `XIV = X + IV = 10 + (5 - 1) = 14`

En s'inspirant de ce qui précède, on demande ici d'écrire une fonction permettant de convertir un nombre romain (supposé correct) en entier décimal.

Ecrire également un petit programme de test (main) permettant de vérifier le bon fonctionnement de votre fonction de conversion.

```
 "I" = 1
 "II" = 2
 "III" = 3
 "IV" = 4
 "V" = 5
 "VI" = 6
 "VII" = 7
 "VIII" = 8
 "IX" = 9
 "X" = 10
 "MMMMDCCCLXXXVIII" = 4888
```
**code**
```c++
#include <iostream>  
#include <string>  
#include <climits>  
  
int romanNbr(const std::string& s) {  
    int total = 0;  
    int beforeNbr = INT_MAX;  
  
    for (const auto e : s) {  
        int newNbr = 0; //dont support invalid roman nbr  
        switch (e) {  
            case 'M':  
                newNbr = 1000;  
                break;  
            case 'D':  
                newNbr = 500;  
                break;  
            case 'C':  
                newNbr = 100;  
                break;  
            case 'L':  
                newNbr = 50;  
                break;  
            case 'X':  
                newNbr = 10;  
                break;  
            case 'V':  
                newNbr = 5;  
                break;  
            case 'I':  
                newNbr = 1;  
                break;  
            default:  
                std::cout << e << " n'est pas considéré.\nLe résultat est indéfini.\n";  
                break;  
        }  
        if (beforeNbr < newNbr) { total -= 2*beforeNbr; }  
        total += newNbr;  
        beforeNbr = newNbr;  
    }  
    return total;  
}  
  
int main() {  
    const std::string a = "MMMMDCCCLXXXVIII";  
    std::cout << romanNbr(a);  
}
```

#### 30-number
En utilisant exclusivement les services offerts par la classe string, écrire un programme C++ qui, après avoir demandé à l'utilisateur de saisir un nombre entier (de type int) ≥ 0, affiche à l'écran combien de chiffres contient ce nombre et ce que valent le premier chiffre et le dernier chiffre du nombre.

**NB** On supposera ici la saisie utilisateur correcte.

Exemple d'exécution

```
Entrez un nombre entier >= 0 : 123

Nombre saisi       : 123
Nombre de chiffres : 3
Premier chiffre    : 1
Dernier chiffre    : 3
```
**code**
```c++
#include <iostream>  
#include <string>  
  
int main() {  
    std::cout << "Entrez un nombre entier >= 0 :";  
    std::string input; std::cin >> input;  
  
    std::cout << "\nNombre saisi       : " << input << std::endl;  
    std::cout << "Nombre de chiffres : " << input.length() << std::endl;  
    std::cout << "Premier chiffre    : " << input.at(0) << std::endl;  
    std::cout << "Dernier chiffre    : " << input.at(input.length() - 1) << std::endl;  
}
```

#### 31-name-acronym
Ecrire un programme C++ qui après avoir demandé à l'utilisateur de saisir son prénom et son nom (sur la même ligne), affiche à l'écran son prénom, son nom ainsi que son acronyme. **NB** L'acronyme s'obtient en concaténant la première lettre du prénom, la première lettre du nom et la dernière lettre du nom, le tout mis entièrement en majuscules. IMPORTANT On supposera :

- que l'utilisateur n'entre qu'un seul prénom et qu'un seul nom
- que le nom ne contient aucun espace blanc

Il n'est pas demandé ici de tenir compte des cas où l'utilisateur n'entrerait que son prénom, que son nom, voire ni son prénom, ni son nom.

Exemple d'exécution

```
Entrez votre prenom et votre nom : Alexandre Dumas

Votre prenom est   : Alexandre
Votre nom est      : Dumas
Votre acronyme est : ADS
```
**code**
```c++
#include <iostream>  
#include <string>  
  
int main() {  
    std::cout << "Entrez votre prenom et votre nom :";  
    std::string firstname; std::cin >> firstname;  
    std::string lastname; std::cin >> lastname;  
  
    std::cout << "Votre prenom est   : " << firstname << std::endl;  
    std::cout << "Votre nom est      : " << lastname << std::endl;  
    std::cout << "Votre acronyme est : " << static_cast<char>(toupper(firstname[0]))  
    << static_cast<char>(toupper(lastname[0]))  
    << static_cast<char>(toupper(lastname[lastname.size()-1])) << std::endl;  
}
```

#### 32-palindrome
Écrivez un programme C++ qui lit un mot depuis le clavier, le stocke dans une chaîne de caractères, et vérifie si le mot est un palindrome. Un palindrome se lit de la même manière de gauche à droite et de droite à gauche. Voici des exemples de palindromes : 'radar', 'kayak', et 'sos'. Modifiez le programme pour qu'il lise et vérifie continuellement des mots.

PS. Nous ne considérons pas ici les caractères accentués.

Pensez à organiser votre code avec les fonctions.

Exemple d'exécution

```
Entrez un mot (ou 'quitter' pour sortir) : sos
Le mot 'sos' est un palindrome.
Entrez un mot (ou 'quitter' pour sortir) : kayak
Le mot 'kayak' est un palindrome.
Entrez un mot (ou 'quitter' pour sortir) : heig-vd
Le mot 'heig-vd' n'est pas un palindrome.
Entrez un mot (ou 'quitter' pour sortir) : quitter
Fermeture du programme. Au revoir !
```
**code**
```c++
#include <iostream>  
#include <string>  
  
bool isPalindrome(const std::string& s) {  
    bool check = true;  
    for (std::size_t i = 0; i < s.length()/2; i++) {  
        if (s.at(i) != s.at(s.length()-i-1)) check = false;  
    }  
    return check;  
}  
  
int main() {  
    std::string input;  
  
    while (input != "quitter") {  
        std::cout << "Entrez un mot (ou 'quitter' pour sortir) :";  
        std::cin >> input;  
        if (input == "quitter") break;  
  
        std::cout << "Le mot '" << input << "' " << (isPalindrome(input) ? "est" : "n'est pas") << " un palindrome.\n";  
    }  
}
```
		
#### 33-occurence
Ecrire une fonction qui renvoie combien de fois une suite de caractères donnée se trouve dans une chaîne de caractères (de type string) donnée.

Exemple d'exécution

```
Entrez une chaine de caractères : 
Les sanglots longs de violons de l'automne bercent mon coeur d'une langueur monotone
Entrez la suite de caractères à compter : 
on
La suite de caractères "on" apparait 5 fois dans la chaine "Les sanglots longs de violons de l'automne bercent mon coeur d'une langueur monotone"
```
**code**
```c++
#include <iostream>  
#include <string>  
  
int find_occurences(const std::string& s, const std::string& t, int occurences) {  
    const std::size_t pos = s.find(t);  
    if (pos == std::string::npos) return occurences;  
    return find_occurences(s.substr(pos+1), t, ++occurences);  
}  
  
int main() {  
    std::cout << "Entrez une chaine de caracteres : ";  
    std::string s;  
    getline(std::cin, s);  
  
    std::cout << "Entrez la suite de caracteres a compter : ";  
    std::string t;  
    getline(std::cin, t);  
  
    std::cout << "La suite de caracteres " << t << " apparait " << find_occurences(s, t, 0) << " fois dans la chaine " << s << std::endl;  
}
```

#### 34-address
Ecrire un programme C++ qui, après avoir demandé à l'utilisateur de saisir (sur la même ligne) un nom et un numéro de rue, affiche séparément à l'écran, d'une part le nom de la rue, d'autre part le numéro de la rue.

Exemple d'exécution

```
Entrez le nom et le numero de la rue : Impasse des Acacias 24a

Le nom de la rue est : Impasse des Acacias
Le no de la rue est  : 24a
```

**NB** Le cas des noms de rues contenant des chiffres (p. ex. Avenue du 1er Mars) n'est pas à traiter ici.
**code**
```c++
#include <iostream>  
#include <string>  
  
int main() {  
    std::cout << "Entrez le nom et le numero de la rue :";  
    std::string s;  
    getline(std::cin, s);  
    std::cout << "Le nom de la rue est : " << s.substr(0, s.find_last_of(' ')) << std::endl;  
    std::cout << "Le no de la rue est  : " << s.substr(s.find_last_of(' ')) << std::endl;  
}
```

#### 35-name-acronym-2
Ecrire un programme C++ qui après avoir demandé à l'utilisateur de saisir son prénom et son nom (sur la même ligne), affiche à l'écran son prénom, son nom ainsi que son acronyme. **NB** L'acronyme s'obtient en concaténant la première lettre du prénom, la première lettre du nom et la dernière lettre du nom, le tout mis entièrement en majuscules.

**IMPORTANT**

- On supposera que l'utilisateur n'entre qu'un seul prénom.
- Il est demandé de tenir compte des cas où le **nom serait constitué de plusieurs mots**

Il n'est pas demandé ici de tenir compte des cas où l'utilisateur n'entrerait que son prénom, que son nom, voire ni son prénom, ni son nom.

Exemple d'exécution

```
Entrez votre prenom et votre nom : Ludwig van Beethoven

Votre prenom est   : Ludwig
Votre nom est      : van Beethoven
Votre acronyme est : LVN

Entrez votre prenom et votre nom : Valery Giscard d'Estaing 

Votre prenom est   : Valery
Votre nom est      : Giscard d'Estaing 
Votre acronyme est : VGG
```
**code**
```c++
#include <iostream>  
#include <string>  
  
int main() {  
    std::cout << "Entrez votre prenom et votre nom : ";  
    std::string s;  
    getline(std::cin, s);  
    std::cout << "Votre prenom est   : " << s.substr(0, s.find(' ')) << std::endl;  
    std::cout << "Votre nom est      : " << s.substr(s.find(' ')+1) << std::endl;  
    std::cout << "Votre acronyme est : " <<  
        static_cast<char>(toupper(s[0])) <<  
            static_cast<char>(toupper(s.substr(s.find(' ')+1)[0])) <<  
            static_cast<char>(toupper(s[s.length()-1])) << std::endl;  
}
```


#### 36-replace-occurences
Ecrire une fonction qui remplace toutes les occurences d'un "mot" dans un "texte" par un mot alternatif. Le texte, le mot et son alternative sont des chaines de caractère. La fonction ne modifie pas le texte original mais retourne le texte modifié.

Le code ci-dessous vous permet de tester votre fonction.

```c
#include <string>
#include <utility>
#include <iostream>

using namespace std;

// Ecrivez ici la fonction remplacer_occurences

int main() {
   string texte{"Les sanglots longs de violons de l'automne "
                "bercent mon coeur d'une langueur monotone"};
   cout << texte << endl;
   for (auto p: {pair<string, string>{"on", "ON"},
                 {"on", "o"},
                 {"on", "oin"},
                 {"o", "ooo"}}) {
      cout << remplacer_occurences(texte, p.first, p.second) << endl;
   }
}
```

Si votre fonction est correcte, il devrait compiler et afficher

```
Les sanglots longs de violons de l'automne bercent mon coeur d'une langueur monotone
Les sanglots lONgs de violONs de l'automne bercent mON coeur d'une langueur mONotONe
Les sanglots logs de violos de l'automne bercent mo coeur d'une langueur mootoe
Les sanglots loings de violoins de l'automne bercent moin coeur d'une langueur moinotoine
Les sanglooots looongs de viooolooons de l'autooomne bercent mooon coooeur d'une langueur mooonoootooone
```
**code**
```c++
#include <iostream>  
#include <string>  
  
std::string replace_occurences(const std::string& texte, const std::string& to_find, const std::string& to_replace) {  
    std::string result;  
    const std::size_t pos = texte.find(to_find);  
    if (pos == std::string::npos) return texte;  
  
    result += texte.substr(0, pos);  
    result += to_replace;  
    result += replace_occurences(texte.substr(pos+to_find.length()), to_find, to_replace);  
    return result;  
}  
  
int main() {  
    std::string texte{"Les sanglots longs de violons de l'automne "  
                "bercent mon coeur d'une langueur monotone"};  
    std::cout << texte << std::endl;  
    for (auto p: {std::pair<std::string, std::string>{"on", "ON"},  
                  {"on", "o"},  
                  {"on", "oin"},  
                  {"o", "ooo"}}) {  
        std::cout << replace_occurences(texte, p.first, p.second) << std::endl;  
                  }  
}
```

