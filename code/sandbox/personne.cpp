#include "personne.h"

#include <iostream>

void afficher_personne(const Personne & personne) {
    std::cout << "Nom          : " << personne.name << std::endl;
    std::cout << "Adresse      : " << personne.lieu << std::endl;
    std::cout << "Anniversaire : " << personne.birthday << std::endl;
}
