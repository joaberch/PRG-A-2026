#### 01-write-in-file
Écrire un programme en C++ qui fait ce qui suit :

- Demander à l'utilisateur de saisir le nom du fichier de sortie.
- Si le fichier existe déjà, il ne doit pas être écrasé : le programme affiche un message d'erreur et s'arrête.
- Demander à l'utilisateur de saisir du texte et enregistrer le texte saisi dans le fichier de sortie. Répéter cette action tant que l'utilisateur n'a pas terminé.
- Pour terminer la saisie, l'utilisateur pourra taper `#exit#` sur une ligne séparée ou utiliser Ctrl+D.
- S'assurer que le programme gère les erreurs d'ouverture et d'écriture du fichier.

Ps : simulation du _EOF_ (End of File)  

- Ctrl+D sur Unix (Linux et macOS).  
- Ctrl+Z sur Windows, en début de ligne, suivi d'Entrée.
**Code**
```c++
#include <iostream>  
#include <ostream>  
#include <sstream>  
#include <string>  
#include <fstream>  
#include <filesystem>  
  
int main() {  
    std::cout << "Nom du fichier : ";  
    std::string file_name; std::cin >> file_name;  
    //Check file doesn't exist  
    if (std::filesystem::exists(file_name)) {  
        std::cerr << "Le fichier " << file_name << " existe deja, il ne sera pas modifie" << std::endl;  
        return 1;  
    }  
  
    std::stringstream text;  
    std::string line;  
    std::cout << "Contenu du fichier ('#exit#' to stop) : " << std::endl;  
    while (line != "#exit#") {  
        getline(std::cin, line);  
        if (line == "#exit#") break;  
        text << line << std::endl;  
    }  
  
    //Create file  
    std::ofstream file(file_name, std::ios::trunc);  
    file << text.str() << std::endl;  
    file.close();  
    if (!file.good()) {  
        std::cerr << "Erreur lors de la fermeture du fichier" << std::endl;  
        return 1;  
    }  
    std::cout << "Le contenu a bien ete sauvegarde dans " << file_name << " : " << text.str() << std::endl;  
}
```

#### 02-read-and-add-text
Modifier le programme en C++ de l'exercice 01 pour faire ce qui suit :

- Demander à l'utilisateur de saisir le nom du fichier de sortie.
- Si le fichier existe déjà, le programme ne s'arrête plus comme dans l'exercice 01 : il affiche le contenu du fichier sur la console.
- Demander à l'utilisateur de saisir du texte et l'ajouter (_append_) à la fin du fichier de sortie. Le contenu existant ne doit pas être écrasé.
- Pour terminer la saisie, l'utilisateur pourra taper `#exit#` sur une ligne séparée ou utiliser Ctrl+D.
- S'assurer que le programme gère les erreurs d'ouverture, de lecture et d'écriture du fichier.

Ps : simulation du _EOF_ (End of File)  

- Ctrl+D sur Unix (Linux et macOS).
- Ctrl+Z sur Windows, en début de ligne, suivi d'Entrée.
**Code**
```c++
#include <iostream>  
#include <ostream>  
#include <sstream>  
#include <string>  
#include <fstream>  
  
int main() {  
    std::cout << "Nom du fichier : ";  
    std::string file_name; std::cin >> file_name;  
    //Check file doesn't exist  
    std::ifstream readFile(file_name);  
    if (readFile) {  
        std::cout << "Le fichier " << file_name << " existe deja, contenu :" << std::endl;  
        std::string line;  
        while (std::getline(readFile, line)) {  
            std::cout << line << "\n";  
        }  
    }  
    readFile.close();  
  
    std::ofstream writeFile(file_name, std::ios::app);  
    std::string line;  
    std::cout << "Contenu du fichier ('#exit#' to stop) : " << std::endl;  
    while (std::getline(std::cin, line) && line != "#exit#") {  
        if (line == "#exit#") break;  
        writeFile << line << std::endl;  
    }  
    writeFile.close();  
  
    if (!writeFile) {  
        std::cerr << "Erreur lors de la fermeture du fichier" << std::endl;  
        return 1;  
    }  
    std::cout << "Le contenu a bien ete sauvegarde dans " << file_name << std::endl;  
}
```

#### 03-format
**TODO - bon exo pour la révision**
**Notions testées**

- `std::setw()`
- `std::setfill()`
- `std::left`
- `std::right`
- `std::internal`
- `std::showpos`
- `std::noshowpos`
- Nombres négatifs
- Persistance des réglages de formatage du flux

Quel sera le résultat de l'exécution du programme suivant :

```c
#include <iostream>
#include <iomanip>
#include <cstdlib>

int main() {
    int num = -42;

    std::cout << " 1) " << std::setfill('x') << std::setw(6) << std::left     << num << '\n';
    std::cout << " 2) " << std::setfill('x') << std::setw(6) << std::right    << num << '\n';
    std::cout << " 3) " << std::setfill('x') << std::setw(6) << std::internal << num << '\n';
    std::cout << " 4) " << std::showpos      << std::setw(6) << std::right    << num << '\n';
    std::cout << " 5) " << std::noshowpos    << std::setw(6) << std::right    << num << '\n';
    std::cout << " 6) " << std::setfill('0') << std::setw(8) << std::right    << num << '\n';
    std::cout << " 7) " << std::setfill('.') << std::setw(8) << std::left     << num << '\n';

    return EXIT_SUCCESS;
}
--
1) -42xxx
2) xxx-42
3) -xxx42
4) xxx-42
5) xxx-42
6) 00000-42
7) -42.....
```

**Remarques** :
- `setw` ne s'applique qu'à la prochaine valeur affichée ; `setfill`, `left`, `right`, `internal` et `showpos` restent actifs jusqu'à ce qu'on les change (le `'x'` est toujours utilisé aux lignes 4 et 5).
- `internal` place le remplissage entre le signe et le nombre (ligne 3).
- `showpos` ajoute un `+` devant les nombres positifs uniquement : il ne change rien pour -42 (lignes 4 et 5 identiques


#### 04-format-student
Écrire un programme en C++ qui permet à l'utilisateur de saisir les données d'un.e étudiant.e, de calculer sa moyenne et d'afficher un résumé de l'étudiant.e avec un formatage propre.

Le programme doit :
- Demander à l'utilisateur de saisir
    - le nom,
    - l'âge,
    - la note en mathématiques (sur 6), et
    - la note en PRG1 (sur 6) de l'étudiant.e.
- Calculer la moyenne de l'étudiant.e.
- Déterminer si l'étudiant.e est admis.e (si la moyenne est supérieure ou égale à 3.8).
- Afficher un tableau avec le nom, l'âge, les notes et le statut d'admission de l'étudiant.e, puis la moyenne et le résultat.

Un exemple de l'exécution du programme :

```
Entrez le nom de l'étudiant.e : Fouad Hanna
Entrez l'âge de l'étudiant.e : 19
Entrez la note en mathématiques (max. 6) : 5.2
Entrez la note en PRG1 (max. 6) : 5.3
Nom               Age  Note Math     Note PRG1    Admis
-------------------------------------------------------
Fouad Hanna        19        5.2           5.3      Oui
-------------------------------------------------------
Moyenne : 5.25
Résultat : Admis
```

Note : utiliser les fonctions de formatage et privilégier l'utilisation des fonctions pour organiser le code.
**Code**
```c++
#include <iomanip>  
#include <iostream>  
#include <string>  
  
struct Student {  
    std::string name;  
    int age;  
    double math_note;  
    double prog_note;  
  
    [[nodiscard]] double average() const {  
        return (math_note+prog_note)/2.;  
    }  
    [[nodiscard]] bool isAdmitted() const {  
        constexpr double admission = 3.8;  
        return average()>=admission;  
    }  
};  
  
void line(const std::size_t length) {  
    std::cout << std::setfill('-') << std::setw(length) << std::right << "\n" << std::setfill(' ');  
}  
  
void display(const Student& student) {  
    constexpr int nameWidth = 20;  
    constexpr int ageWidth = 7;  
    constexpr int noteWidth = 12;  
    constexpr int resultWidth = 10;  
    constexpr int totalWidth = nameWidth+ageWidth+noteWidth*2+resultWidth;  
  
    std::cout << std::left  
    << std::setw(nameWidth) << "Nom"  
    << std::setw(ageWidth) << "Age"  
    << std::setw(noteWidth) << "Note Math"  
    << std::setw(noteWidth) << "Note PRG1"  
    << std::setw(resultWidth) << "Admis" << "\n";  
      
    line(totalWidth);  
  
    std::cout << std::left << std::setw(nameWidth) << student.name  
    << std::setw(ageWidth) << student.age  
    << std::setw(noteWidth) << student.math_note  
    << std::setw(noteWidth) << student.prog_note  
    << std::setw(resultWidth) << (student.isAdmitted() ? "Oui" : "Non") << std::endl;  
  
    line(totalWidth);  
  
    std::cout << "Moyenne : " << std::fixed << std::setprecision(2) << student.average() << std::endl;  
    std::cout << "Resultat : " << (student.isAdmitted() ? "Admis" : "Non admis");  
}  
  
std::string getStudent(const char* text) {  
    std::cout << text;  
    std::string student;  
    getline(std::cin, student);  
    return student;  
}  
  
template<typename T, typename Validator>  
T getValue(const char* text, Validator isValid) {  
    T value;  
    do {  
        std::cin.clear();  
        std::cout << text;  
        std::cin >> value;  
    } while (!isValid(value));  
    return value;  
}  
  
Student getStudent() {  
    Student student;  
    student.name = getStudent("Entrez le nom de l'etudiant.e : ");  
    student.age = getValue<int>("Entrez l'age de l'etudiant.e :", [](const int a) {return a>=0;});  
    student.math_note = getValue<double>("Entrez la note en mathematiques (1-6) :", [](const double note) {return note>=1&&note<=6;});  
    student.prog_note = getValue<double>("Entrez la note en PRG1 (1-6) :", [](const double note) {return note>=1&&note<=6;});  
    return student;  
}  
  
int main() {  
    const Student student = getStudent();  
    display(student);  
}
```

#### 05-control-input
Modifier le programme de l'exercice précédent (04, « Gestionnaire d'étudiants ») afin d'y ajouter un contrôle de l'état du flux `cin` et des valeurs saisies par l'utilisateur.

- L'âge de l'étudiant.e est un entier compris entre 1 et 100.
- Une note est une valeur réelle comprise entre 1 et 6.
- Une saisie qui contient autre chose que la valeur attendue (par exemple `4.9` pour l'âge ou `5abc` pour une note) est invalide.
- Si la saisie se termine (Ctrl+D), le programme affiche un message d'erreur et s'arrête.

Un exemple de l'exécution du programme avec les nouvelles fonctionnalités :

```
Entrez le nom de l'étudiant.e : Fouad Hanna
Entrez l'âge de l'étudiant.e : -5
Saisie invalide. Veuillez entrer un entier entre 1 et 100
f
Saisie invalide. Veuillez entrer un entier entre 1 et 100
21
Entrez la note en mathématiques (max. 6) : -2
Saisie invalide. Veuillez entrer une valeur entre 1 et 6
s
Saisie invalide. Veuillez entrer une valeur entre 1 et 6
4.9
Entrez la note en PRG1 (max. 6) : 33
Saisie invalide. Veuillez entrer une valeur entre 1 et 6
ee
Saisie invalide. Veuillez entrer une valeur entre 1 et 6
5.6
Nom               Age  Note Math     Note PRG1    Admis
-------------------------------------------------------
Fouad Hanna        21        4.9           5.6      Oui
-------------------------------------------------------
Moyenne : 5.25
Résultat : Admis
```

Note : privilégier l'utilisation des fonctions pour organiser le code.

**Code**
```c++
#include <iomanip>  
#include <iostream>  
#include <string>  
#include <limits>  
  
struct Student {  
    std::string name;  
    int age;  
    double math_note;  
    double prog_note;  
  
    [[nodiscard]] double average() const {  
        return (math_note+prog_note)/2.;  
    }  
    [[nodiscard]] bool isAdmitted() const {  
        constexpr double admission = 3.8;  
        return average()>=admission;  
    }  
};  
  
void line(const std::size_t length) {  
    std::cout << std::setfill('-') << std::setw(length) << std::right << "\n" << std::setfill(' ');  
}  
  
void display(const Student& student) {  
    constexpr int nameWidth = 20;  
    constexpr int ageWidth = 7;  
    constexpr int noteWidth = 12;  
    constexpr int resultWidth = 10;  
    constexpr int totalWidth = nameWidth+ageWidth+noteWidth*2+resultWidth;  
  
    std::cout << std::left  
    << std::setw(nameWidth) << "Nom"  
    << std::setw(ageWidth) << "Age"  
    << std::setw(noteWidth) << "Note Math"  
    << std::setw(noteWidth) << "Note PRG1"  
    << std::setw(resultWidth) << "Admis" << "\n";  
      
    line(totalWidth);  
  
    std::cout << std::left << std::setw(nameWidth) << student.name  
    << std::setw(ageWidth) << student.age  
    << std::setw(noteWidth) << student.math_note  
    << std::setw(noteWidth) << student.prog_note  
    << std::setw(resultWidth) << (student.isAdmitted() ? "Oui" : "Non") << std::endl;  
  
    line(totalWidth);  
  
    std::cout << "Moyenne : " << std::fixed << std::setprecision(2) << student.average() << std::endl;  
    std::cout << "Resultat : " << (student.isAdmitted() ? "Admis" : "Non admis");  
}  
  
std::string getStudent(const char* text) {  
    std::cout << text;  
    std::string student;  
    getline(std::cin, student);  
    return student;  
}  
  
template<typename T, typename Validator>  
T getValue(const char* text, Validator isValid) {  
    T value;  
    do {  
        std::cin.clear();  
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  
        std::cout << text;  
        std::cin >> value;  
    } while (!isValid(value));  
    return value;  
}  
  
Student getStudent() {  
    Student student;  
    student.name = getStudent("Entrez le nom de l'etudiant.e : ");  
    student.age = getValue<int>("Entrez l'age de l'etudiant.e :", [](const int a) {return a>=1&&a<=100;});  
    student.math_note = getValue<double>("Entrez la note en mathematiques (1-6) :", [](const double note) {return note>=1&&note<=6;});  
    student.prog_note = getValue<double>("Entrez la note en PRG1 (1-6) :", [](const double note) {return note>=1&&note<=6;});  
    return student;  
}  
  
int main() {  
    const Student student = getStudent();  
    display(student);  
}
```


#### 06-buffer-reading
**TODO bon exo pour la révision**
Déterminer avec précision ce que contient le buffer d'entrée après chacune des instructions du programme ci-dessous.

L’utilisateur saisit dans l’ordre les informations suivantes lorsque le programme est en attente.  
**NB :** `_` = espace et `↩︎` = enter

- `45_23_21.2↩︎`
- `4_1_94_3.94_123↩︎`
- `7_3.45n↩︎`
- `43a1↩︎`

| Instruction                                            | Buffer             | Commentaire                                                                |
| ------------------------------------------------------ | ------------------ | -------------------------------------------------------------------------- |
| `cout << "entrer des valeurs : ";`                     | $\oslash$          | `45_23_21.2↩︎` est entré                                                   |
| `cin.ignore(numeric_limits<streamsize>::max(), '\n');` | $\oslash$          | `45_23_21.2↩︎` est perdu                                                   |
| `cout << endl;`                                        | $\oslash$          |                                                                            |
| `cin >> a;`                                            | `_1_94_3.94_123↩︎` | `4_1_94_3.94_123↩︎` est entré, uniquement `4` est assigné à `a`            |
| `cin >> b;`                                            | `_94_3.94_123↩︎`   | On continue d'utiliser la même entré, uniquement `1` est assigné à `b`     |
| `cin.ignore(numeric_limits<streamsize>::max(), '\n');` | $\oslash$          | On perd les valeurs qui restaient dans le buffer                           |
| `cin >> x;`                                            | `_3.45n↩︎`         | `7_3.45n↩︎` est entré, uniquement `7` est assigné à `x`                    |
| `cin >> y;`                                            | `n`                | On continue d'utiliser la même entrée, uniquement `3.45` est assigné à `y` |
| `cout << "voulez-vous sauver [o/n] : ";`               | `n`                |                                                                            |
| `cin >> c;`                                            | $\oslash$          | `c=n`                                                                      |
| `cout << "sauver : " << c << endl;`                    | $\oslash$          |                                                                            |
| `cin >> a;`                                            | `a1`               | `43a1↩︎` est entré, uniquement `43` est assigné à `a`                      |
| `cin >> b;`                                            | `1`                | On continue avec le buffer, uniquement `'a'` est assigné à `b`             |
| `cin >> x;`                                            | $\oslash$          | On continue avec le buffer, `1` est assigné à `x`                          |

**Documentation :** [cin.ignore](https://cplusplus.com/reference/istream/istream/ignore)
**conclusion**
1. le buffer ne peut pas être traité s'il est vide (lu, traité, ...)
2. lorsque le buffer est vide, une lecture met l'exécution du programme en pause jusqu'à la saisie de valeur(s) suivie de ENTER `↩︎`
3. les espaces (et retours à la ligne) précédant une valeur sont ignorés (consommés)
4. la lecture s'arrête dès la rencontre d'un caractère incompatible avec le type considéré (12 345 => 12, 345 et 1a2 => 1, 'a', 2)
5. les valeurs non consommées restent dans le flux (dans cet exemple : lecture de 'n' dans c)
6. une valeur incompatible avec l'opérateur de flux (ex 'a' => int) fait planter le flux (la variable reçoit 0 depuis C++11), ce qui ne déclenche pas d'erreur
7. lorsque le flux est planté, les lectures sont ignorées (le flux n'est pas utilisable, ni même pour vider le flux : il faut d'abord appeler `cin.clear()`). Ici, le `cin.ignore` final ne fait rien et le programme se termine sans attendre ENTER
8. une bonne pratique est de **vider le flux après utilisation** y compris le `↩︎` restant  
    avec typiquement `cin.ignore(numeric_limits<streamsize>::max(), '\n');`


#### 07-reading
Écrire un programme simple permettant de lire une saisie utilisateur. Selon le premier caractère saisi :

- un chiffre (`'0'` à `'9'`) => lire la valeur dans un `double`
- tout autre caractère => lire une `std::string`, y compris les espaces pouvant séparer plusieurs mots

Pour simplifier, on ne traite pas les nombres qui commencent par un signe (`-2.5`) ou par un espace : ils sont lus comme du texte.

Indication : `std::cin.peek()` permet de regarder le prochain caractère du buffer sans le retirer.

##### Exemples d'utilisation

```
Saisissez une valeur numérique ou un mot : 3.14
Votre valeur : 3.14
```

```
Saisissez une valeur numérique ou un mot : un bateau
Votre mot : un bateau
```
**Code**
```c++
#include <iostream>  
#include <string>  
  
int main() {  
    std::cout << "Saisissez une valeur numerique ou un mot : ";  
  
    if (std::cin.peek()>='0'&& std::cin.peek()<='9') {  
        double value;  
        std::cin >> value;  
        std::cout << "Votre valeur : " << value << '\n';  
    } else {  
        std::string word;  
        std::getline(std::cin, word);  
        std::cout << "Votre mot : " << word << '\n';  
    }  
}
```

#### 08-reading2
Écrire un programme qui demande à l'utilisateur de saisir sur une même ligne les informations suivantes :
- le type d'appareil
- le nombre de passagers (entier)
- la durée du vol en heures (réel)
- la destination (peut contenir des espaces)

Les informations sont données sur une seule ligne et séparées par des virgules (`,`).

Si la saisie ne contient pas les quatre informations, ou si le nombre de passagers ou la durée ne sont pas des nombres valides, le programme affiche un message d'erreur et s'arrête.

##### Indication

Utiliser des `std::istringstream` pour ce problème.

##### Exemples d'utilisation

```
Indiquer sur une seule ligne, séparés par des virgules :
- le type d'appareil
- le nombre de passagers
- la durée du vol (en heures)
- la destination
exemple : PC12,3,1.2,Paris

PC12,3,1.2,Paris

Avion       : PC12
Passagers   : 3
Durée       : 1.2 h
Destination : Paris
```
**Code**
```c++
#include <iostream>  
#include <string>  
#include <sstream>  
  
bool convertir(const std::string& texte, int& valeur) {  
    std::istringstream flux(texte);  
    // La lecture doit réussir et il ne doit rester que des espaces  
    return (flux >> valeur) && (flux >> std::ws).eof();  
}  
  
bool convertir(const std::string& texte, double& valeur) {  
    std::istringstream flux(texte);  
    return (flux >> valeur) && (flux >> std::ws).eof();  
}  
  
int main() {  
    std::cout << "Indiquer sur une seule ligne, separes par des virgules :\n- le type d'appareil\n- le nombre de passagers\n- la duree du vol (en heures)\n- la destination\nexemple : PC12,3,1.2,Paris\n";  
    std::string line;  
    std::getline(std::cin, line);  
    std::istringstream ss(line);  
  
    std::string appareil;  
    std::string passagers_str;  
    std::string duree_str;  
    std::string destination;  
  
    bool lecture_ok = std::getline(ss >> std::ws, appareil, ',')  
                   && std::getline(ss, passagers_str, ',')  
                   && std::getline(ss, duree_str, ',')  
                   && std::getline(ss >> std::ws, destination);  
  
    if (!lecture_ok) {  
        std::cerr << "Erreur : il faut quatre informations séparées par des virgules.\n";  
        return EXIT_FAILURE;  
    }  
  
    int    passagers;  
    double duree;  
    if (!convertir(passagers_str, passagers) || !convertir(duree_str, duree)) {  
        std::cerr << "Erreur : le nombre de passagers ou la durée n'est pas valide.\n";  
        return EXIT_FAILURE;  
    }  
  
    std::cout << "Avion       : " << appareil << std::endl;  
    std::cout << "Passagers   : " << passagers << std::endl;  
    std::cout << "Duree       : " << duree << "h" << std::endl;  
    std::cout << "Destination : " << destination << std::endl;  
}
```
