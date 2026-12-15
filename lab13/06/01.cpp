#include <iostream>
#include <vector>
#include <algorithm>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    std::vector<box*> v;
    v.push_back(new box(10, 8, 5));
    v.push_back(new extbox(10, 6, 3, 1));
    v.push_back(new box(2, 2, 2));
    v.push_back(new extbox(5, 5, 5, 0.5));
    v.push_back(new box(1, 1, 10));
    v.push_back(new extbox(8, 8, 8, 2));
    v.push_back(new box(3, 4, 5));
    v.push_back(new extbox(6, 6, 6, 1));

    std::sort(v.begin(), v.end(), [](box* a, box* b) {
        return a->volume() < b->volume();
    });

    for (auto p : v) {
        p->print();
        std::cout << "volume = " << p->volume() << std::endl;
        delete p;
    }
    return 0;
}