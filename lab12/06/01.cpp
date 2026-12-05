#include <iostream>
#include "rational.hpp"
int main() {
rational r1;
rational r2 = 3;
rational r3(-2, 3);
rational r4 = r3;                    
r1.print();
r2.print();
r3.print();
r4.print();
return 0;
}