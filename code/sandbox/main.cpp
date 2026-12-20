#include <iostream>
#include <string>
#include <climits>

int romanNbr(const std::string& s) {
    int total = 0;
    int beforeNbr = INT_MAX;

    for (const auto e : s) {
        int newNbr = 0; //dont support invalid roman nbr
        switch (e) {
            case 'M':
                newNbr = 1000;
                break;
            case 'D':
                newNbr = 500;
                break;
            case 'C':
                newNbr = 100;
                break;
            case 'L':
                newNbr = 50;
                break;
            case 'X':
                newNbr = 10;
                break;
            case 'V':
                newNbr = 5;
                break;
            case 'I':
                newNbr = 1;
                break;
            default:
                std::cout << e << " n'est pas considéré.\nLe résultat est indéfini.\n";
                break;
        }
        if (beforeNbr < newNbr) { total -= 2*beforeNbr; }
        total += newNbr;
        beforeNbr = newNbr;
    }
    return total;
}

int main() {
    const std::string a = "MMMMDCCCLXXXVIII";
    std::cout << romanNbr(a);
}
