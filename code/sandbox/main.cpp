#include <iomanip>
#include <iostream>
#include <string>
#include <limits>

struct Student {
    std::string name;
    int age;
    double math_note;
    double prog_note;

    [[nodiscard]] double average() const {
        return (math_note+prog_note)/2.;
    }
    [[nodiscard]] bool isAdmitted() const {
        constexpr double admission = 3.8;
        return average()>=admission;
    }
};

void line(const std::size_t length) {
    std::cout << std::setfill('-') << std::setw(length) << std::right << "\n" << std::setfill(' ');
}

void display(const Student& student) {
    constexpr int nameWidth = 20;
    constexpr int ageWidth = 7;
    constexpr int noteWidth = 12;
    constexpr int resultWidth = 10;
    constexpr int totalWidth = nameWidth+ageWidth+noteWidth*2+resultWidth;

    std::cout << std::left
    << std::setw(nameWidth) << "Nom"
    << std::setw(ageWidth) << "Age"
    << std::setw(noteWidth) << "Note Math"
    << std::setw(noteWidth) << "Note PRG1"
    << std::setw(resultWidth) << "Admis" << "\n";
    
    line(totalWidth);

    std::cout << std::left << std::setw(nameWidth) << student.name
    << std::setw(ageWidth) << student.age
    << std::setw(noteWidth) << student.math_note
    << std::setw(noteWidth) << student.prog_note
    << std::setw(resultWidth) << (student.isAdmitted() ? "Oui" : "Non") << std::endl;

    line(totalWidth);

    std::cout << "Moyenne : " << std::fixed << std::setprecision(2) << student.average() << std::endl;
    std::cout << "Resultat : " << (student.isAdmitted() ? "Admis" : "Non admis");
}

std::string getStudent(const char* text) {
    std::cout << text;
    std::string student;
    getline(std::cin, student);
    return student;
}

template<typename T, typename Validator>
T getValue(const char* text, Validator isValid) {
    T value;
    do {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << text;
        std::cin >> value;
    } while (!isValid(value));
    return value;
}

Student getStudent() {
    Student student;
    student.name = getStudent("Entrez le nom de l'etudiant.e : ");
    student.age = getValue<int>("Entrez l'age de l'etudiant.e :", [](const int a) {return a>=1&&a<=100;});
    student.math_note = getValue<double>("Entrez la note en mathematiques (1-6) :", [](const double note) {return note>=1&&note<=6;});
    student.prog_note = getValue<double>("Entrez la note en PRG1 (1-6) :", [](const double note) {return note>=1&&note<=6;});
    return student;
}

int main() {
    const Student student = getStudent();
    display(student);
}