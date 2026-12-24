#include <iostream>

class MonEntier {
public:
   int value;
   MonEntier(const int val) : value(val) {};
   MonEntier() : value(0) {};

   void afficher() {
      std::cout << "n = " << value << std::endl;
   }
};

bool operator==(const MonEntier &m1, const MonEntier &m2) {
   return m1.value == m2.value;
}

MonEntier operator+(const MonEntier &m1, const MonEntier &m2) {
   return {m1.value + m2.value};
}

int operator+=(MonEntier & m1, const MonEntier & m2) {
   return m1.value += m2.value;
}

int main() {
   MonEntier m0, m1(1), m2 = 5;
   const MonEntier m3{7};

   m0.afficher();
   m1.afficher();

   std::cout << (m0 == m1 ? "true" : "false") << std::endl;
   std::cout << (m0 != m1 ? "true" : "false") << std::endl;

   (m1 + m2).afficher();
   m1 += m2;
   m1.afficher();
   (m3 + m2).afficher();
}