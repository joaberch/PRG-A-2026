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