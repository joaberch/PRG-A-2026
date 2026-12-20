#include <iostream>
#include <string>

int main() {
    std::cout << "Entrez votre prenom et votre nom : ";
    std::string s;
    getline(std::cin, s);
    std::cout << "Votre prenom est   : " << s.substr(0, s.find(' ')) << std::endl;
    std::cout << "Votre nom est      : " << s.substr(s.find(' ')+1) << std::endl;
    std::cout << "Votre acronyme est : " <<
        static_cast<char>(toupper(s[0])) <<
            static_cast<char>(toupper(s.substr(s.find(' ')+1)[0])) <<
            static_cast<char>(toupper(s[s.length()-1])) << std::endl;
}
