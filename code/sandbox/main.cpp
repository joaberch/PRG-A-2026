#include <array>
#include <iostream>

using Country = std::array<int, 3>;
using Medals = std::array<Country, 7>;

int total_medal(const Medals& m, const std::size_t country) {
    int total = 0;
    for (auto e : m) {
        total += e.at(country);
    }
    return total;
}

int total_type(const Medals& m, const std::size_t type) {
    int total = 0;
    for (const auto& e : m) {
        total += e.at(type);
    }
    return total;
}

int main() {
    const Medals medals = {
        {
            {0,0,2}, //germany
            {1,0,1}, //canada
            {1,2,0}, //china
            {1,0,0}, //korea
            {2,1,1}, //us
            {0,1,1}, //japan
            {0,1,0} //russia
        }
    };
    try {
        std::cout << total_medal(medals, 2) << std::endl;
        std::cout << total_type(medals, 2) << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}
