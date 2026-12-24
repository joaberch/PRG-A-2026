#include "message.h"

#include <format>
#include <iostream>
#include <sstream>

Message::Message(const std::string &expediteur, const std::string &destinataire) {
    this->expediteur = expediteur;
    this->destinataire = destinataire;
    this->date_creation = time(0);
    this->message = std::vector<std::string>();
}

void Message::ajouter(const std::string & toAdd) {
    this->message.push_back(toAdd);
}

std::string Message::toString() const {
    const std::string FORMAT = "%d.%m.%Y %X";
    char buffer[256];
    strftime(buffer, sizeof (buffer), FORMAT.c_str(), localtime(&date_creation));

    std::stringstream os;
    for (auto line : message) {
        os << line << std::endl;
    }

    return "From : " + expediteur + "\nTo : " + destinataire + "\nDate : "
    + buffer + "\n\n" + os.str() + "\n";
}

void Message::afficher() const {
    std::cout << toString();
}