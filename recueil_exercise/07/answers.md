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

