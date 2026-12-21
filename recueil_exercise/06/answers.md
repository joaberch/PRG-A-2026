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


