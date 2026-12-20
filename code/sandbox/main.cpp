#include <iostream>
#include <string>

std::string replace_occurences(const std::string& texte, const std::string& to_find, const std::string& to_replace) {
    std::string result;
    const std::size_t pos = texte.find(to_find);
    if (pos == std::string::npos) return texte;

    result += texte.substr(0, pos);
    result += to_replace;
    result += replace_occurences(texte.substr(pos+to_find.length()), to_find, to_replace);
    return result;
}

int main() {
    std::string texte{"Les sanglots longs de violons de l'automne "
                "bercent mon coeur d'une langueur monotone"};
    std::cout << texte << std::endl;
    for (auto p: {std::pair<std::string, std::string>{"on", "ON"},
                  {"on", "o"},
                  {"on", "oin"},
                  {"o", "ooo"}}) {
        std::cout << replace_occurences(texte, p.first, p.second) << std::endl;
                  }
}
