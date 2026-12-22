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