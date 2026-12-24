#ifndef TEST_MESSAGE_H
#define TEST_MESSAGE_H

#include <string>
#include <ctime>
#include <vector>

class Message {
    std::string expediteur;
    std::string destinataire;
    std::time_t date_creation;
    std::vector<std::string> message;
public:
    Message(const std::string& expediteur, const std::string& destinataire);
    void ajouter(const std::string & toAdd);
    std::string toString() const;
    void afficher() const;
};

#endif //TEST_MESSAGE_H
