#ifndef TEST_PERSONNE_H
#define TEST_PERSONNE_H

#include "date.h"
#include <string>

struct Personne {
    std::string name;
    std::string lieu;
    Date birthday;
};

void afficher_personne(const Personne & personne);

#endif //TEST_PERSONNE_H
