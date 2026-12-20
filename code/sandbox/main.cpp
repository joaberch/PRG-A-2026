#include <iostream>
#include <vector>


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