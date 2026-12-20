#include <iostream>
#include <string>

int main() {
    std::cout << "Entrez le nom et le numero de la rue :";
    std::string s;
    getline(std::cin, s);
    std::cout << "Le nom de la rue est : " << s.substr(0, s.find_last_of(' ')) << std::endl;
    std::cout << "Le no de la rue est  : " << s.substr(s.find_last_of(' ')) << std::endl;
}
