#include <iostream>

int main() {
   int var1 = 1;
   int var2 = 2;
   const int cste = 3;
   int* ptr1;
   int* ptr2 = &var2;
   ptr1 = &var1;
   *ptr1 = 2;
   std::cout << (ptr1==ptr2) << std::endl;
   std::cout << (*ptr1==*ptr2) << std::endl;
   std::cout << &var1 << std::endl;
   std::cout << ptr1 << std::endl;
   std::cout << &ptr1 << std::endl;
   const int* ptr3 = &cste;
}