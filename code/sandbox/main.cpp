#include <iostream>

enum class Dir {LEFT=-1, RIGHT=1};

class Robot {
   int position;
   Dir direction;
public:
   Robot() : position(0) {};
   Robot(int pos) : position(pos) {};

   int getPosition() {
      return position;
   }
   void deplacer(int nb=1) {
      if (nb > 0) position += nb*static_cast<int>(direction);
   }
   void faireDemiTour() {
      direction = (direction == Dir::RIGHT) ? Dir::LEFT : Dir::RIGHT;
   }
};

int main() {
   Robot r1, r2(10);
   std::cout << "position courante de r2: " << r2.getPosition() << std::endl;
   r1.deplacer();
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;
   r1.deplacer(-1);
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;
   r1.deplacer(2);
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;
   r1.faireDemiTour();
   r1.deplacer(4);
   std::cout << "position courante de r1: " << r1.getPosition() << std::endl;
   return EXIT_SUCCESS;
}