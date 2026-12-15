#include <iostream>
#include "package.hpp"
int main() {
    package pkg(10, 8, 6, 1, 500, true);
    std::cout << "Stack package: " << std::endl;
    pkg.addr();
    std::cout << "delivery = " << pkg.delivery_price() << std::endl;
    std::cout << "sizeof = " << sizeof(pkg) << std::endl;

    package *heap_pkg = new package(5, 5, 5, 0.5, 200, false);
    std::cout << "Heap package: " << std::endl;
    heap_pkg->addr();
    delete heap_pkg;

    box *pb = &pkg;
    extbox *pe = &pkg;
    contents *pc = &pkg;

    std::cout << "box = " << pb << std::endl;
    std::cout << "extbox = " << pe << std::endl;
    std::cout << "contents = " << pc << std::endl;
}