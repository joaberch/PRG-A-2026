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