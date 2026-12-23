#include <iostream>

enum class Chiffre {ZERO, UN, DEUX, TROIS, QUATRE, CINQ, SIX, SEPT, HUIT, NEUF};

Chiffre next(const Chiffre & c) {
    return static_cast<Chiffre>((static_cast<int>(c)+1)%10);
}

void afficher(const Chiffre & c) {
    std::cout << static_cast<int>(c);
}

int main() {
    Chiffre a = Chiffre::NEUF;
    Chiffre b = next(a);
    afficher(a);
    std::cout << (a < b ? " < " : " >= ");
    afficher(b);
}