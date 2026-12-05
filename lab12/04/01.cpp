#include <iostream>
#include "box.hpp"
int main() {
box *heap = new box(1, 2, 3);
static box stat(4, 5, 6);
box stack(7, 8, 9);

std::cout << "heap: " << std::endl;
heap->printAdresses();
std::cout << std::endl << "static: " << std::endl;
stat.printAdresses();
std::cout << std::endl << "stack: " << std::endl;
stack.printAdresses();

delete heap;
return 0;
}