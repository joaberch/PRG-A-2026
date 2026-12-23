#include <iostream>
#include <string>
#include <utility>
using namespace std;

pair<char, char> premiere_et_derniere_lettres(const std::string & s) {
    return pair<char, char>(s.front(), s.back());
}

int main() {
    string s = "Hello";
    pair<char, char> lettres = premiere_et_derniere_lettres(s);
    cout << lettres.first << " -> " << lettres.second << endl;
}