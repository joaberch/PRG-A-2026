#include <iostream>
#include <ostream>
#include <stdexcept>
#include <string>
#include <vector>

void removeFromVector(std::vector<int>& vec, const std::size_t pos) {
    if (vec.empty()) throw std::runtime_error("vector is empty");
    if (pos>=vec.size()) throw std::overflow_error("position out of range");
    vec.erase(vec.begin() + pos);
}

int main() {
    try {
        std::vector<int> vec = {1, 2, 3, 4, 5};
        removeFromVector(vec, 3);
    } catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}