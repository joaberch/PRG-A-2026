#include <string>
#include <iostream>

int main() {
    enum class Jour {LUNDI, MARDI, MERCREDI, JEUDI,
                 VENDREDI, SAMEDI, DIMANCHE};

    Jour jour = Jour::LUNDI ;
    std::string chaine = "jour de la semaine : ";
    switch(jour) {
        case Jour::LUNDI : chaine += "lundi";
        case Jour::MARDI : chaine += "mardi";
        case Jour::MERCREDI : chaine += "mercredi";
        case Jour::JEUDI : chaine += "jeudi";
        case Jour::VENDREDI : chaine += "vendredi";
        case Jour::SAMEDI : chaine += "samedi";
        case Jour::DIMANCHE : chaine += "dimanche";
        default : chaine = "jour inconnu";
    }
    std::cout << chaine << std::endl;
}