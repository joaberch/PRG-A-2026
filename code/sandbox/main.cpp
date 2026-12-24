#include <iostream>

using namespace std;

class Point {
   double x;
   double y;
   double xMax;
   double yMax;

public:
   Point(const double x, const double y) : x(x), y(y), xMax(100.0), yMax(100.0) {};
   Point() : x(0.0), y(0.0), xMax(100.0), yMax(100.0) {};
   Point(const double x, const double y, const double xMax, const double yMax) : x(x), y(y), xMax(xMax), yMax(yMax) {};

   void afficher() {
      cout << "(" << x << "," << y << "), contraintes: [0," << xMax << "]x[0," << yMax << "]" << endl;
   }
   void deplacer(const double x, const double y) {
      if (x_valide(this->x+x) && y_valide(this->y+y)) {
         this->x += x;
         this->y += y;
      }
   }
   void setX(const double x) {
      if (x_valide(x)) {
         this->x = x;
      }
   }
   void setY(const double y) {
      if (y_valide(y)) {
         this->y = y;
      }
   }
   bool x_valide(const double x) const {
      return x >= 0 and x <= xMax;
   }
   bool y_valide(const double y) const {
      return y >= 0 and y <= yMax;
   }
};

int main() {
   Point p1(1.2, 2.4);
   cout << "p1"; p1.afficher();
   p1.deplacer(1., 3.);
   cout << "p1"; p1.afficher();
   p1.setX(4.);
   cout << "p1"; p1.afficher();
   p1.setY(7.);
   cout << "p1"; p1.afficher();

   Point p2(3., 4.2, 10., 10.);
   cout << "p2"; p2.afficher();
   p2.deplacer(15, 2);
   cout << "p2"; p2.afficher();
   p2.deplacer(3, 2);
   cout << "p2"; p2.afficher();
   p2.setX(-3);
   cout << "p2"; p2.afficher();
   p2.setY(12);
   cout << "p2"; p2.afficher();
}