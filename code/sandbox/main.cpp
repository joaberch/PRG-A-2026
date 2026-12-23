#include <iostream>
#include <string>
#include <array>

struct Stack {
    std::size_t size = 0;
    std::array<int, 10> data;
};

void display(const Stack & s) {
    std::cout << "size : " << s.size << std::endl;
    std::cout << "data : [";
    for (std::size_t i = 0; i < s.size; ++i) {
        if (i != 0) {
            std::cout << ", ";
        }
        std::cout << s.data[i];
    }
    std::cout << "]" << std::endl;
}

bool full(const Stack & s) {
    return s.size == 10;
}

bool empty(const Stack & s) {
    return s.data.empty();
}

void push(Stack & s, int i) {
    s.data[s.size] = i;
    ++s.size;
}

int top(const Stack & s) {
    return s.data[s.size - 1];
}

std::size_t size(const Stack & s) {
    return s.size;
}

void pop (Stack & s) {
    --s.size;
}

int main() {
    Stack s;
    int i = 1;

    display(s);
    std::cout << std::endl;

    while (not full(s)) {
        i *= 2;
        push(s, i);
    }

    std::cout << "top  : " << top(s)  << std::endl;
    std::cout << "size : " << size(s) << std::endl;
    std::cout << std::endl;

    display(s);
    std::cout << std::endl;

    while (not empty(s)) {
        pop(s);
    }

    display(s);
    std::cout << std::endl;
}