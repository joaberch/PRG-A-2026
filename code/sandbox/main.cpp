#include <iostream>
#include <cstdlib>
#include <array>
#include <limits>
#include <cmath>
#include <iomanip>
#include <unordered_map>
#include <vector>
#include <string>
#include <format>

#include "afficher.h"
#include "saisir.h"

using Vec3d = std::array<double,3>;

void iterate() {
    int iterationNbr;
    int n=2;
    int d=1;
    float approx=1;

    std::cout << "Nombre de iteration : ";
    std::cin >> iterationNbr;

    for (int i=0; i<iterationNbr; i++) {
        std::cout << "Debug : " << approx << "*=" << n << "/" << d << std::endl;
        approx *= float(n)/float(d);
        if (n<d) {
            n=d+1;
        } else {
            d=n+1;
        }
    }

    std::cout << "Approximation : " << approx << " en "
    << iterationNbr << " iteration." << std::endl;
}

void crash() {
    int* p = nullptr;
    *p = 42;
    std::cout << "hello" << std::endl;
}

void debugCrash() {
    std::array a { 1, 2, 3};
    for(int i = 0; i < 10; ++i)
        a.at(i) = i;
    std::cout << "hello" << std::endl;
}

void varNameExo() {
    /*
    int nNbEtudiants = 25; ~ok
    double surface = largeur * hauteur; ok
    const int NB_MAX_ETUDIANTS = 100; ok
    int nombreTotalDeBouteillesDansUnPack = 6; nok
    double x = 13.2 * nb_bouteilles; // poids du pack en grammes - nok
    int nbPacks, nb_bouteilles, PrixUnitaire; nok
    double dblPrix = 2.5; ~nok
    int a = 4, b = 12; (utilisées 40 lignes plus loin, dans un calcul de prix) nok
    double volume_canette_l = 0.33; ok
    int INT = 3; nok
    */
}

void sizeVar() {
    using type = unsigned int;

    int bytes = sizeof(type);
    bool isSigned = std::numeric_limits<type>::is_signed;
    int bits = std::numeric_limits<type>::digits + isSigned;
    //digits get the bits used and is_signed add one if used for the sign
    //else sizeof(type) * CHAR_BIT but not permitted on this exercise
    std::cout << "Taille : " << bytes << " bytes = " << bits << " bits.\n";

    int min = std::numeric_limits<type>::min();
    unsigned long long max = std::numeric_limits<type>::max();
    //unsigned long long to be sure to not have an overflow
    std::cout << "Plage de valeurs : " << min << " -> " << max << std::endl;

    std::cout << "Signe : " << std::boolalpha << isSigned << std::endl;
}

void test() {
    int a = 2147483648u;
    std::cout << a << std::endl;
    std::cout << std::numeric_limits<typeof(a)>::min() << std::endl;
    std::cout << std::numeric_limits<typeof(a)>::max() << std::endl;

    unsigned int aa = 2747483648u;
    signed int b = -1;
    std::cout << std::boolalpha << (aa>b) << std::endl;
}

void mantis() {
    double r = 0;
    double m = 0;
    int b = 0;
    int e = 0;

    std::cout << "Entrez un nombre reel : ";
    std::cin >> r;

    b = 10;
    e = std::floor(std::log(r)/std::log(b));
    m = r/std::pow(b,e);
    std::cout << r << " = " << m << " * " << b << "^" << e << std::endl;

    b = 2;
    e = std::floor(std::log(r)/std::log(b));
    m = r/std::pow(b,e);
    std::cout << r << " = " << m << " * " << b << "^" << e << std::endl;
    //question complementaire : 1 <= m < b donc 1 <= m < 2 si on a une base 2
}

void smallestFloat() {
    /*std::cout << std::setprecision(20);
    short d = std::numeric_limits<float>::digits;
    std::cout << d << std::endl;
    const float a = std::pow(2,d);
    const float b = std::pow(2,d)+1;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << std::boolalpha <<(a == b) << std::endl;*/

    int n = 16777217;
    std::cout << std::boolalpha << std::setprecision(10);
    std::cout << "1) " << static_cast<float>(n) << std::endl;
    std::cout << static_cast<float>(n) << std::endl;
    std::cout << "2) " << (static_cast<float>(n) == n) << std::endl;
    std::cout << static_cast<int>(static_cast<float>(n)) << std::endl;
    std::cout << "3) " << (static_cast<int>(static_cast<float>(n)) == n) << std::endl;

    /*double d = 0.1;
    std::cout << std::setprecision(200) << d << std::endl;
    std::cout << std::setprecision(200) << 1004.35 << std::endl;
    std::cout << -0u;*/
}

//TODO change from float type (a,b,tolerance) to T interface
bool almost_equal(float a, float b, float tolerance = std::numeric_limits<float>::epsilon()) {
    // Handle NaN cases explicitly
    if (std::isnan(a) || std::isnan(b)) {
        return false;
    }
    // Relative comparison to handle large/small magnitudes
    return std::fabs(a - b) <= tolerance * std::max(std::fabs(a), std::fabs(b));
}

void references() {
    int var1 = 1;
    int& ref1 = var1;
    //int& ref2;
    var1 = 2;
    ref1 = 3;
    std::cout << var1 << std::endl;
    std::cout << ref1 << std::endl;
    const int& ref2 = var1;
    //ref2 = 4;
    var1 = 4;
    std::cout << ref2 << std::endl;
}

double volumeCylinder(double radius, double height) {
    return radius * radius * height * M_PI;
}

double volumeCone(double radius1, double radius2, double height) {
    return (std::pow(radius1, 2)+std::pow(radius2, 2)+radius1*radius2) * height * M_PI /3; //
}

void litre() {
    double r1 = 0; //cm
    double r2 = 0; //cm
    double h1 = 0; //cm
    double h2 = 0; //cm
    double h3 = 0; //cm
    std::cout << "Entrez le rayon du cylindre 1 [cm]      :";
    std::cin >> r1;
    std::cout << "Entrez le rayon du cylindre 2 [cm]      :";
    std::cin >> r2;
    std::cout << "Entrez la hauteur du cylindre 1 [cm]    :";
    std::cin >> h1;
    std::cout << "Entrez la hauteur du cylindre 2 [cm]    :";
    std::cin >> h2;
    std::cout << "Entrez la hauteur du tronc de cone [cm] :";
    std::cin >> h3;

    double hugeCylinderV = volumeCylinder(r1, h1);
    double smallCylinderV = volumeCylinder(r2, h2);
    double coneV = volumeCone(r1, r2, h3);
    double litreTot = (hugeCylinderV + smallCylinderV + coneV)/1000;
    std::cout << "litre : " << litreTot << std::endl;
}

void convert() {
    constexpr double milesConvert = 0.000621371;
    constexpr double feetConvert = 3.2808399;
    constexpr double inchConvert = 39.3700787;

    std::cout << "Entrez le nombre de metres a convertir (entier > 0) :";
    int meters = 0;
    std::cin >> meters;
    std::cout << meters << " [m]" << std::endl;
    const double miles = meters*milesConvert;
    std::cout << miles << " [mile]" << std::endl;
    const double feet = meters*feetConvert;
    std::cout << feet << " [feet]" << std::endl;
    const double inch = meters*inchConvert;
    std::cout << inch << " [inch]" << std::endl;
}

void dayInMonth() {
    std::cout << "Entrez un no de mois (1-12) : ";
    short no_mois; std::cin >> no_mois;
    std::unordered_map<short,short> map = {
        {1,31},
        {3, 31},
        {4, 30},
        {5, 31},
        {6, 30},
        {7, 31},
        {8, 31},
        {9, 30},
        {10, 31},
        {11, 30},
        {12, 31},
    };

    std::cout << "Ce mois comporte ";

    if (no_mois == 2) {
        std::cout << "28 ou 29";
    } else {
        std::cout << map.at(no_mois);
    }
    // votre code vient ici

    std::cout << " jours." << std::endl;
}

void primeNumberAtkin() {
    std::cout << "Entrez un numero atkin (1) : ";
    int limit; std::cin >> limit;
    bool prime[limit];
    for (int i = 0; i < limit; i++) {
        prime[i] = false;
    }
    prime[2] = true;
    prime[3] = true;

    int n = 0;
    for (int x = 1; x < std::sqrt(limit); x++) {
        for (int y = 1; y < std::sqrt(limit); y++) {
            //1.
            n=4*x*x+y*y;
            if (n<limit&&(n%60==1||n%60==13||n%60==17||n%60==29||n%60==37||n%60==41||n%60==49||n%60==53)) {
                prime[n] = !prime[n];
            }

            //2.
            n=3*x*x+y*y;
            if (n<limit&&(n%60==7||n%60==19||n%60==31||n%60==43)) {
                prime[n] = !prime[n];
            }

            //3.
            n=3*x*x-y*y;
            if (n<limit&&x>y&&(n%60==11||n%60==23||n%60==47||n%60==59)) {
                prime[n] = !prime[n];
            }
        }
    }

    for (int z=5;z<std::sqrt(limit);z++) {
        if (prime[z]) {
            for (int a=1;a<std::sqrt(limit)/z*z;a++) {
                prime[a*z^2] = false;
            }
        }
    }

    int cptr = 0;
    for (int i=0;i<limit;i++) {
        if (prime[i]) {
            cptr++;
            std::cout << std::setw(10) << i;
            if (cptr%5==0) {
                std::cout << std::endl;
            }
        }
    }
}

void primeNumberEratosthene() {
    std::cout << "Entrez un numero erat (1) : ";
    int limit; std::cin >> limit;
    bool prime[limit];
    for (int i = 0; i < limit; i++) {
        prime[i] = true;
    }

    for (int i = 2; i*i < limit; i++) {
        if (prime[i]) {
            for (int m = i*i; m < limit; m+=i) {
                prime[m] = false;
            }
        }
    }

    int cptr = 0;
    for (int i=0;i<limit;i++) {
        if (prime[i]) {
            cptr++;
            std::cout << std::setw(10) << i;
            if (cptr%5==0) {
                std::cout << std::endl;
            }
        }
    }
}

void f(long a) {
    std::cout << a;
}

void f(unsigned long a) {
    std::cout << a;
}

void log(int level);
void log(int level, int destination = 0);

template <typename T>
T maximum(T a, T b) {
    //int&& d = 42;
    return a < b ? b : a;
}

void fa(const double& j) {
    //j = 42;
}

void ects() {
    std::cout << "Entrez la note UNIGE : ";
    double input; std::cin >> input;
    if (input > 6 || input < 1) {
        std::cout << "Erreur";
    }

    char note = 'G';
    if (input >= 5.25) {
        note = 'A';
    } else if (input >= 4.75) {
        note = 'B';
    } else if (input >= 4.5) {
        note = 'C';
    } else if (input >= 4.25) {
        note = 'D';
    } else if (input >= 4) {
        note = 'E';
    } else {
        note = 'F';
    }

    std::cout << "La note ECTS est : " << note;
}

void equations() {
    std::cout << "Donnez les valeurs de a, b, et c de l'equation a*x^2+b*x+c : ";
    double a, b, c;
    std::cin >> a >> b >> c;

    double delta = b*b-4*a*c;
    if (delta < 0) {
        std::cout << "Aucune solution";
        return;
    }
    if (delta > 0) {
        double s1 = (-b+std::sqrt(delta))/(2*a);
        double s2 = (-b-std::sqrt(delta))/(2*a);
        std::cout << "2 solutions : " << s1 << " et " << s2 << std::endl;
    } else {
        if (std::isnan(-b/(2*a))) {
            std::cout << "x = R";
        }
        std::cout << "1 solution : " << -b/(2*a) << std::endl;
    }
}

void bank() {
    double initial;
    double final;
    double interest;
    std::cout << "Entrez le montant initial > "; std:: cin >> initial;
    std::cout << "Entrez le montant cible > "; std:: cin >> final;
    std::cout << "Entrez le taux d'interet annuel en % > "; std:: cin >> interest;

    int year = 0;
    if (interest < 0) {
        std::cout << "Impossible";
    }
    while (initial < final) {
        year++;
        initial = initial*(1+interest/100);
    }
    std::cout << "Le montant cible est atteint apres " << year << " ans.";
}

void bank2() {
    double initial;
    double interest;
    int year;
    std::cout << "Entrez le montant initial > "; std:: cin >> initial;
    std::cout << "Entrez le nombre d'annees > "; std:: cin >> year;
    std::cout << "Entrez les interets > "; std:: cin >> interest;

    double final = initial;
    for (int i = 0; i < year; i++) {
        final = final*(1+interest/100);
    }

    std::cout << "Le montant cible est de " << final << " ans.";
}

void bank3() {
    double initial;
    double interest;
    int year;
    do {
        std::cout << "Entrez le montant initial > "; std:: cin >> initial;
    } while (initial < 1000);
    do {
        std::cout << "Entrez le nombre d'annees > "; std:: cin >> year;
    } while (year <=0);
    do {
        std::cout << "Entrez les interets > "; std:: cin >> interest;
    } while (interest < -5||interest > 50);

    double final = initial;
    for (int i = 0; i < year; i++) {
        final = final*(1+interest/100);
    }

    std::cout << "Le montant cible est de " << final << " ans.";
}

void bounce() {
    const double gravitation = 9.81;

    double coeff;
    do {
        std::cout << "Coefficient de rebond (0 <= coeff < 1) :";
        std::cin >> coeff;
    } while (coeff < 0 || coeff >= 1);

    double height;
    do {
        std::cout << "Hauteur initiale [m]  (h0 >= 0)        :";
        std::cin >> height;
    } while (height < 0);

    double bounceNbr;
    do {
        std::cout << "Nombre de rebonds     (n >= 0)         :";
        std::cin >> bounceNbr;
    } while (bounceNbr < 0);

    double currentHeight;
    for (int i = 0; i < bounceNbr; i++) {
        const double impactSpeed = std::sqrt(2*gravitation*height);
        const double speedBounce = coeff*impactSpeed;
        height = (speedBounce*speedBounce)/(2*gravitation);
    }

    std::cout << "La hauteur atteinte apres " << bounceNbr << " rebonds : " << height << " [m]";
}

void starTriangle() {
    int height = 0;
    do {
        std::cout << "Hauteur du triangle (h > 0) : ";
        std::cin >> height;
    } while (height <= 0);

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < height*2+1; j++) {
            if (j+i>=height-1&&j-i<=height-1) {
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
}

int pgcd(int a, int b) {
    while (b!=0) {
        const int tmp = b;
        b = a%b;
        a = tmp;
    }
    return std::abs(a);
}

void ppmc() {
    int n1;
    int n2;
    do {
        std::cout << "Donnez 2 nombres entiers positifs :";
        std::cin >> n1;
        std::cin >> n2;
    } while (n1<0 || n2<0);

    int res = std::abs(n1*n2)/pgcd(n1,n2);

    printf("Le PPMC de %d et %d est : %d\n", n1, n2, res);
}

void volPyramide(const double base, const double largeur, const double hauteur) {
    double volume = base*largeur*hauteur/3.;
    printf("Le volume de la pyramide de base %.f, largeur : %.f, hauteur : %.f est %.1f\n", base, largeur, hauteur, volume);
}

bool isLeapYear(int year) {
    return (year%4==0 && year%100!=0) || year%400==0;
}

bool listChar(const char a, const char b) {
    if (a>b) {
        return false;
    }
    for (char i = a; i <= b; i++) {
        std::cout << i;
    }
    return true;
}

void permutation(double& a, double& b, double& c) {
    double temp = a;
    a = b;
    b = c;
    c = temp;
}

double withdraw(double solde, double withdrawal) {
    if (solde < 0) {
        return 0;
    }
    if (withdrawal > solde) {
        std::cout << "Retrait de " << solde << " le solde est maintenant a 0." << std::endl;
        return 0;
    }
    solde -= withdrawal;
    std::cout << "Retrait de " << withdrawal << " le solde est maintenant a " << solde << std::endl;
    return solde;
}

bool arithmetic(double a, double b, char sign, double& output) {
    switch (sign) {
        case '-':
            output = a-b;
            break;
        case '+':
            output = a+b;
            break;
        case '/':
            output = a/b;
            break;
        case '*':
            output = a*b;
            break;
        default:
            return false;
            break;
    }
    return true;
}

void adressePermutation(double* a, double* b, double* c) {
    const double temp = *a;
    *a = *b;
    *b = *c;
    *c = temp;
}

int min(int a, int b, int c) {
    int min = b<c ? b : c;
    min = a<b && a<c ? a : min;
    return min;
}

int factorial(int n) {
    if (n == 0) {
        return 1;
    }
    return n*factorial(n-1);
}

int fibo(int number) {
    if (number < 2) {
        return number;
    }
    return fibo(number-1) + fibo(number-2);
}

void checkCapacity() {
    std::vector<int> v;
    size_t c = v.capacity();
    std::cout << c << ' ';
    for (int i = 0; i < 100000; ++i) {
        v.push_back(i);
        if (c != v.capacity())
            std::cout << (c = v.capacity()) << ' ';
    }
}

void saisir() {
    const int input = saisir("Valeur", 1, 10);
    afficher("Rentre : ", input);
}

std::string to_string(Vec3d a) {
    return std::format("({},{},{})", a.at(0), a.at(1), a.at(2));
}

Vec3d produit(Vec3d a, double scalar) {
    for (auto e : a) {
        e*=scalar;
    }
    return a;
}

double produit_scalaire(Vec3d a, Vec3d b) {
    return a.at(0)*b.at(0)+a.at(1)*b.at(1)+a.at(2)*b.at(2);
}

Vec3d produit_vectoriel(Vec3d u, Vec3d v) {
    Vec3d c {0, 0, 0};
    c.at(0) = u.at(1)*v.at(2)-u.at(2)*v.at(1);
    c.at(1) = u.at(2)*v.at(0)-u.at(0)*v.at(2);
    c.at(2) = u.at(0)*v.at(1)-u.at(1)*v.at(0);
    return c;
}

void vectors() {
    Vec3d a{1., 2., 3.};
    Vec3d b{2., 4., 3.};
    std::cout << "a = " << to_string(a) << std::endl
         << "b = " << to_string(b) << std::endl;

    Vec3d c = produit(a, 2.);
    std::cout << "c = a*2 = " << to_string(c) << std::endl;

    std::cout << "a.b = " << produit_scalaire(a, b)
         << ", a.c = " << produit_scalaire(a, c)
         << ", b.c = " << produit_scalaire(b, c) << std::endl;

    Vec3d d = produit_vectoriel(a, b);
    std::cout << "d = a^b = " << to_string(d) << std::endl;
    std::cout << "a.d = " << produit_scalaire(a, d)
         << ", b.d = " << produit_scalaire(b, d) << std::endl;

    Vec3d e = produit_vectoriel(a, a);
    std::cout << "e = a^a = " << to_string(e) << std::endl;
}

void rotate_right(std::vector<int>& v) {
    std::vector<int> r;
    r.push_back(v.back());
    for (size_t i = 0; i < v.size()-1; ++i) {
        r.push_back(v.at(i));
    }
    v = r;
}

void remove_middle(std::vector<int>& v) {
    if (v.size() <= 2) {
        v = {};
    }
    const int n = 2-v.size()%2;
    for (size_t i = 1+v.size()/2; i < v.size(); ++i) {
        v[i-n] = v[i];
    }
    v.resize(v.size()-n);
}

void remove_value(std::vector<int>& v, const int value) {
    std::size_t ctr = 0;
    for (size_t i = 0; i < v.size(); ++i) {
        if (v[i] != value) {
            v[ctr] = v[i];
            ++ctr;
        }
    }
    v.resize(ctr);
}

void unique(std::vector<int>& v) {
    std::size_t ctr = 1;
    for (size_t i = 1; i < v.size(); ++i) {
        if (v[i] != v[i-1]) {
            v[ctr] = v[i];
            ++ctr;
        }
    }
    v.resize(ctr);
}

void replace_even(std::vector<int>& v, const int value) {
    std::size_t ctr = 0;
    for (size_t i = 0; i < v.size(); ++i) {
        if (v[i]%2 == 1) {
            v[ctr] = value;
        }
        ++ctr;
    }
}

bool increase(const std::vector<int>& v) {
    if (v.size() <= 1) return true;
    for (std::size_t i = 1; i < v.size(); ++i) {
        if (v.at(i) <= v.at(i-1)) {
            return false;
        }
    }
    return true;
}

std::vector<int> ensemble(const std::vector<int>& v) {
    if (v.empty()) return {};

    std::vector<int> r;

    for (int i : v) {
        bool newNumber = true;
        for (int j : r) {
            if (i==j) {
                newNumber = false;
            }
        }
        if (newNumber) {
            r.push_back(i);
        }
    }
    return r;
}

std::string to_string(const std::vector<int>& v) {
    if (v.empty()) return "[]";
    if (v.size()==1) return std::format("[{}]", v.at(0));
    std::stringstream s;
    s << "[" << v.front() << ", ";
    for (size_t i = 1; i < v.size()-1; ++i) {
        s << v.at(i) << ", ";
    }
    s << v.back() << "]";
    return s.str();
}

template <typename T>
bool recherche(const T& v, const int e, const std::size_t begin, const std::size_t end) {
    if (begin >= end) return false;

    const std::size_t middle = begin + (end-begin)/2; //low middle
    if (v[middle] == e) return true;

    if (e<v[middle]) return recherche(v, e, begin, middle);
    return recherche(v, e, middle+1, end);
}

template <typename T>
bool recherche(const T& v, const int e) {
    return recherche(v, e, 0, v.size());
}

void moyenne() {
    constexpr float exitProgram = 0;

    std::vector<float> v;
    float input = -1;
    std::cout << "Entrez la liste de vos notes, 0 pour quitter :\n";
    while (input != exitProgram) {
        std::cin >> input;
        if (input == exitProgram) break;
        v.push_back(input);
    }
    std::cout << "nb de notes saisies = " << v.size() << std::endl;

    if (v.empty()) {
        std::cout << "Aucune note saisie.\n";
        return;
    }

    float moyenne = 0;
    for (const auto e : v) {
        moyenne += e;
    }
    moyenne /= float(v.size());
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "La moyenne des notes saisies = " << moyenne << std::endl;
}

using Vec3 = std::array<int, 3>;
using Matrice3x3 = std::array<Vec3, 3>;

std::string to_string(const Vec3& v) {
    std::stringstream s;
    s << "[";

    for (std::size_t i = 0; i < v.size(); ++i) {
        if (i > 0) s << ", ";
        s << v[i];
    }

    s << "]";
    return s.str();
}

std::string to_string(const Matrice3x3& m) {
    std::stringstream s;
    s << "[";

    for (std::size_t i = 0; i < m.size(); ++i) {
        if (i > 0) s << "\n ";

        s << to_string(m[i]);
    }

    s << "]";
    return s.str();
}

Vec3 produit(const Matrice3x3& matrice, const Vec3& v) {
    Vec3 result {};
    for (std::size_t i = 0; i < 3; ++i) {
        for (std::size_t j = 0; j < 3; ++j) {
            result[i] += matrice[i][j] * v[j];
        }
    }
    return result;
}

int main() {
    Matrice3x3 m = {1, 1, 0, 0, 2, 0, 0, 0, 1};
    Vec3 v = {1, 2, 3};
    Vec3 w = produit(m,v);

    std::cout << to_string(m) << " * "
         << to_string(v) << " = "
         << to_string(w) << std::endl;
}