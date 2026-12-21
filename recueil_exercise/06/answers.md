#### 01-try-catch
**TODO bon exo pour la révision**
Indiquer ce que va afficher chacune des séquences d'instructions suivantes :

**Rappel** Hiérarchie des exceptions
![PRG1_Recueil_Exercices/06 - Gestion des erreurs/01 - try-catch.md at main · HEIGVD-PRG1/PRG1_Recueil_Exercices](https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices/blob/main/06%20-%20Gestion%20des%20erreurs/01%20-%20try-catch.md)

1. 
```c
int main() {
   
   try {
      throw 1;
   } catch (int e) {
      cout << "Dans catch (int) : valeur recue = " << e << endl;
      throw 2.0;
   } catch (double e) {
      cout << "Dans catch (double e) : valeur recue = " << e << endl;
   } catch (...) {
      cout << "Dans catch (...)" << endl;
   }
   cout << "Fin du programme" << endl;
   
   return EXIT_SUCCESS;
}
--
Dans catch (int) : valeur recue = 1
terminate called after throwing an instance of 'double'
```

2. 
```c
int main() {
   try {
      try {
         throw 1;
      } catch (int e) {
         cout << "Dans catch (int) : valeur recue = " << e << endl;
         throw 2.0;
      } catch (...) {
         cout << "Dans catch (...)" << endl;
      }
   } catch (double e) {
      cout << "Dans catch (double) : valeur recue = " << e << endl;
   }
   cout << "Fin du programme" << endl;
   
   return EXIT_SUCCESS;
}
--
Dans catch (int) : valeur recue = 1
Dans catch (double) : valeur recue = 2
Fin du programme

```

3. 
```c
void f() {
   throw 'A';
}

int main() {
   try {
      try {
         f();
      } catch (int) {
         cout << "Dans catch (int) 1" << endl;
         throw;
      } catch (...) {
         cout << "Dans catch (...) 1" << endl;
         throw 65;  
      }
   } catch (int&) {
      cout << "Dans catch (int&)" << endl;
   } catch (int) {
      cout << "Dans catch (int) 2" << endl;
   } catch (const int) {
      cout << "Dans catch (const int)" << endl;
   } catch (...) {
      cout << "Dans catch (...) 2" << endl;
   }
   
   cout << "Fin du programme" << endl;
   
   return EXIT_SUCCESS;
}
--
Dans catch (...) 1
Dans catch (int&)
Fin du programme

```

4. 
```c
void f() {
   throw std::out_of_range("oops");
}

int main() {
   try {
      try {
         f();
      } catch (runtime_error& e) {
         cout << "R : " << e.what() << endl;
         throw;
      } catch (exception e) {
         cout << "E1 : " << e.what() << endl;
         throw;
      }
   } catch (logic_error& e) {
      cout << "L : " << e.what() << endl;
   } catch (exception& e) {
      cout << "E2 : " << e.what() << endl;
   }
   
   cout << "Fin du programme" << endl;
}
--
E1 : std::exception
L : oops
Fin du programme

```


#### 02-sum
Compléter le programme C++ ci-dessous qui met à disposition une fonction `sommeNPremiersEntiers` permettant de sommer les n premiers entiers ≥ 0 et dont le prototype est

```c
int sommeNPremiersEntiers(int n);
```

Faire en sorte d'implémenter `sommeNPremiersEntiers` en tenant compte de toutes les situations problématiques potentielles.

_NB_ L'exercice doit être résolu en utilisant exclusivement une(des) exception(s) prédéfinie(s).

```c
#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;


int sommeNPremiersEntiers(int n);
void test(int n);

int main() {

   test(-1);
   test(0);
   test(1);
   test(65535);
   test(65536);

   return EXIT_SUCCESS;
}

void test(int n) {
   cout << "sommeNPremiersEntiers(" << to_string(n) << ")";
   try {
      cout << " = " << sommeNPremiersEntiers(n) << endl;
   } catch (const exception& e) {
      cout << ": " << e.what() << endl;
   }
}
```
**code**
```c++
#include <cstdlib>  
#include <iostream>  
#include <stdexcept>  
#include <string>  
#include <limits>  
using namespace std;  
  
  
int sommeNPremiersEntiers(int n);  
void test(int n);  
  
int main() {  
  
    test(-1);  
    test(0);  
    test(1);  
    test(65535);  
    test(65536);  
  
    return EXIT_SUCCESS;  
}  
  
void test(int n) {  
    cout << "sommeNPremiersEntiers(" << to_string(n) << ")";  
    try {  
        cout << " = " << sommeNPremiersEntiers(n) << endl;  
    } catch (const exception& e) {  
        cout << "err: " << e.what() << endl;  
    }  
}  
  
int sommeNPremiersEntiers(const int n) {  
    if (n<0) throw invalid_argument("n doit etre un entier naturel >=0");  
    const unsigned long long r = static_cast<unsigned long long>(n)*(static_cast<unsigned long long>(n)+1)/2;  
    if (r>numeric_limits<int>::max()) throw overflow_error("Depassement de capacite");  
    return static_cast<int>(r);  
}
```

#### 03-vector-erase
**TODO - bon exo pour la révision (uniquement pourquoi utiliser une erreur et pas l'autre car on est pas en Go**
Écrire une fonction C++ pour supprimer un élément d'une position donnée dans un tableau std::vector. La fonction doit lever une(des) exception(s) en cas de problème(s) empêchant la suppression.

```c
void removeFromVector(std::vector<int>& vec, size_t pos);
```

_NB_ L'exercice doit être résolu en utilisant exclusivement une(des) exception(s) prédéfinie(s).
**Code**
```c++
#include <iostream>  
#include <ostream>  
#include <stdexcept>  
#include <string>  
#include <vector>  
  
void removeFromVector(std::vector<int>& vec, const std::size_t pos) {  
    if (vec.empty()) throw std::out_of_range("vector is empty");  
    if (pos>=vec.size()) throw std::out_of_range("position out of range");  
    vec.erase(vec.begin() + pos); //TODO - check overflow  
}  
  
int main() {  
    try {  
        std::vector<int> vec = {1, 2, 3, 4, 5};  
        removeFromVector(vec, 3);  
    } catch (std::exception& e) {  
        std::cerr << e.what() << std::endl;  
    }  
}
```
