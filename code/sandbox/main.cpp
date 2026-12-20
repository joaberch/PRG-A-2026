#include <iostream>

int main() {
    std::cout << "Entrez un caractere :";
    char input; std::cin >> input;

    std::cout << "Code ASCII de '" << input << "'                   : " << static_cast<int>(input) << std::endl;
    std::cout << "'" << input << "' est une lettre de l'alphabet    : " << std::boolalpha << isalpha(input) << std::endl;
    std::cout << "'" <<input << "' est une lettre minuscule        : " << std::boolalpha << islower(input) << std::endl;
    std::cout << "'" << input << "' est un chiffre                  : " << std::boolalpha << isdigit(input) << std::endl;
    std::cout << "'" << input << "' est un caractere de ponctuation : " << std::boolalpha << ispunct(input) << std::endl;
}
