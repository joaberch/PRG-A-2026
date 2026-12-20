#include <iostream>
#include <ostream>
#include <vector>

using Matrice = std::vector<std::vector<char>>;

Matrice creer() {
    Matrice m;
    for (int i = 0; i<26;++i) {
        std::vector<char> row;
        for (int j = 26-i; j>0; --j) {
            row.push_back(static_cast<char>(97 + 26 -j));
        }
        m.push_back(row);
    }
    return m;
}

void afficher(const Matrice& m) {
    for (const auto& e : m) {
        for (const auto& c : e) {
            std::cout << c;
        }
        std::cout << std::endl;
    }
}

int main() {
    const Matrice m = creer();
    afficher(m);
}