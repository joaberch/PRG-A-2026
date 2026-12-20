#include <iostream>
#include <string>

bool isPalindrome(const std::string& s) {
    bool check = true;
    for (std::size_t i = 0; i < s.length()/2; i++) {
        if (s.at(i) != s.at(s.length()-i-1)) check = false;
    }
    return check;
}

int main() {
    std::string input;

    while (input != "quitter") {
        std::cout << "Entrez un mot (ou 'quitter' pour sortir) :";
        std::cin >> input;
        if (input == "quitter") break;

        std::cout << "Le mot '" << input << "' " << (isPalindrome(input) ? "est" : "n'est pas") << " un palindrome.\n";
    }
}
