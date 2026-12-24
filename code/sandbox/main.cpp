#include <iostream>

using namespace std;

class Point {
   double x;
   double y;

public:
   Point() : x(0), y(0) {};
   Point(const double x, const double y) : x(x), y(y) {};

   void afficher() {
      cout << "(" << x << "," << y << ")" << endl;
   }
   void deplacer(const double x, const double y) {
      this->x += x;
      this->y += y;
   }
   void setX(const double x) {
      this->x = x;
   }
   void setY(const double y) {
      this->y = y;
   }
   double getX() {
      return x;
   }
   double getY() {
      return y;
   }
};

int main() {
   Point centre;
   centre.afficher();

   Point p(1.2,2.4);
   p.afficher();

   p.deplacer(0.8, 0.6);
   p.afficher();

   p.setX(5.5);
   p.setY(10.3);
   cout << p.getX() << " -- " << p.getY() << endl;
}