#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <string>
#include <limits>
using namespace std;


int sommeNPremiersEntiers(int n);
void test(int n);

int main() {

    test(-1);
    test(0);
    test(1);
    test(65535);
    test(65536);

    return EXIT_SUCCESS;
}

void test(int n) {
    cout << "sommeNPremiersEntiers(" << to_string(n) << ")";
    try {
        cout << " = " << sommeNPremiersEntiers(n) << endl;
    } catch (const exception& e) {
        cout << "err: " << e.what() << endl;
    }
}

int sommeNPremiersEntiers(const int n) {
    if (n<0) throw invalid_argument("n doit etre un entier naturel >=0");
    const unsigned long long r = static_cast<unsigned long long>(n)*(static_cast<unsigned long long>(n)+1)/2;
    if (r>numeric_limits<int>::max()) throw overflow_error("Depassement de capacite");
    return static_cast<int>(r);
}