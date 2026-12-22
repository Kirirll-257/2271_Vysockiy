#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <tuple>
#include <algorithm>

int main() {
    int n;
    std::cin >> n;
    std::cin.ignore();

    std::vector<std::tuple<std::string, int, int, int>> cars;

    for (int i = 0; i < n; i++) {
        std::string brand;
        int year, mileage, price;
        std::getline(std::cin, brand);
        std::cin >> year >> mileage >> price;
        std::cin.ignore();
        cars.push_back({brand, year, mileage, price});
    }

    std::sort(cars.begin(), cars.end(),
        [](const auto &a, const auto &b) {
            return std::get<3>(a) < std::get<3>(b);
        });

    std::cout << "N = " << n << std::endl;
    for (const auto &c : cars) {
        std::cout << std::get<0>(c) << std::endl;
        std::cout << std::get<1>(c) << " " << std::get<2>(c) << " " << std::get<3>(c) << std::endl;
    }

    return 0;
}