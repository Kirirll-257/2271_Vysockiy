#include <iostream>
#include "box.hpp"
int main() {
box *x = new box(1, 2, 3);
box *y = new box(4, 5, 6);
std::cout << "x before "; 
x->print();
std::cout << "y before ";
y->print();
std:: cout << std::endl;

x = y;
std::cout << "x after ";
x->print();
std::cout << "y after ";
y->print();
std:: cout << std::endl;

x = new box(1, 2, 3);
std::cout << "*x before "; 
x->print();
std::cout << "*y before "; 
y->print();
std:: cout << std::endl;

*x = *y;
std::cout << "*x after "; 
x->print();
std::cout << "*y after "; 
y->print();
std:: cout << std::endl;

delete x;
delete y;
return 0;
}