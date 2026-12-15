#pragma once
#include <iostream>

class contents {
protected:
     double price;
     bool flag;
public:
     contents(double p, bool f): 
         price(p), flag(f) {}
     virtual double delivery_price() {
         return price * (flag ? 1.5 : 1.0);
     }
     void addr() {
         std::cout << "&price = " << &price << std::endl;
         std::cout << "&flag = " << &flag << std::endl;
     }
};