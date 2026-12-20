#include <iostream>
#include <string>

int main() {
    std::cout << "Entrez un nombre entier >= 0 :";
    std::string input; std::cin >> input;

    std::cout << "\nNombre saisi       : " << input << std::endl;
    std::cout << "Nombre de chiffres : " << input.length() << std::endl;
    std::cout << "Premier chiffre    : " << input.at(0) << std::endl;
    std::cout << "Dernier chiffre    : " << input.at(input.length() - 1) << std::endl;
}
