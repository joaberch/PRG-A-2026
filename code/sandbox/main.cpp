#include <iostream>

using namespace std;

class Point {
   double x;
   double y;
public:
   Point(const double dx, const double dy) : x(dx), y(dy) {};
   double getX() const { return x; };
   double getY() const { return y; };
};

ostream& operator<<(ostream& os, const Point& p) {
   return os << "(" << p.getX() << ", " << p.getY() << ")";
}

Point operator+(const Point& p1, const Point& p2) {
   return Point{p1.getX() + p2.getX(), p1.getY() + p2.getY()};
}

Point operator*(const Point& p1, const double val) {
   return Point{p1.getX()*val, p1.getY()*val};
}
Point operator*(const double val, const Point& p1) {
   return p1*val; //commutative
}
bool operator==(const Point& p1, const Point& p2) {
   return p1.getX()==p2.getX() && p1.getY()==p2.getY();
}

int main() {
   Point p1(1.2, 2.4);
   Point p2(3., 4.2);

   cout << "p1" << p1 << ", p2" << p2 << endl;

   cout << "p1 + p2 = " << p1 + p2 << endl;
   cout << "p2 + p1 = " << p2 + p1 << endl;

   cout << "p1 * 2. = " << p1 * 2. << endl;
   cout << "3. * p1 = " << 3. * p1 << endl;

   cout << (p1 == p2 ? "p1 == p2" : "p1 != p2") << endl;
   Point p3(p1);
   cout << (p1 == p3 ? "p1 == p3" : "p1 != p3") << endl;
}