#include <iostream>
#include <string>

int main() {
    std::cout << "Saisissez une valeur numerique ou un mot : ";

    if (std::cin.peek()>='0'&& std::cin.peek()<='9') {
        double value;
        std::cin >> value;
        std::cout << "Votre valeur : " << value << '\n';
    } else {
        std::string word;
        std::getline(std::cin, word);
        std::cout << "Votre mot : " << word << '\n';
    }
}