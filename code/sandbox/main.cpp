#include <iostream>
#include <string>

int find_occurences(const std::string& s, const std::string& t, int occurences) {
    const std::size_t pos = s.find(t);
    if (pos == std::string::npos) return occurences;
    return find_occurences(s.substr(pos+1), t, ++occurences);
}

int main() {
    std::cout << "Entrez une chaine de caracteres : ";
    std::string s;
    getline(std::cin, s);

    std::cout << "Entrez la suite de caracteres a compter : ";
    std::string t;
    getline(std::cin, t);

    std::cout << "La suite de caracteres " << t << " apparait " << find_occurences(s, t, 0) << " fois dans la chaine " << s << std::endl;
}
