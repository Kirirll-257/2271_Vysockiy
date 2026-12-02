#include <iostream>
#include "box.hpp"
int main() {
box b(10, 8, 5);
std::cout << "Объём поверхности = " << b.volume() << std::endl;
std::cout << "Площадь провехности = " << b.surfaceArea() << std::endl;
std::cout << sizeof(b) << std::endl;
return 0;
}