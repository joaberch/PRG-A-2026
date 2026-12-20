#include <iostream>
#include <string>

std::string middle_string(const std::string& s) {
    const std::size_t middle = s.length()/2;

    if (s.length()%2 == 0) return s.substr(middle-1, 2);
    return s.substr(middle, 1);
}

int main() {
    const std::string a = "ABCDE";
    std::cout << middle_string(a) << std::endl;
}
