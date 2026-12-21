#include <iostream>

template <int N, typename T>
constexpr __attribute__((always_inline)) T ipow(T x) {
     if constexpr (N == 1) {
        return x;
     } else if (N % 2 == 0) {
        return ipow<N/2>(x * x);
     } else {
        return ipow<N/2>(x * x) * x;
     }
}

template <typename T>
constexpr inline T ipow(int N, T x) {
     if (N == 1) {
        return x;
     } else if (N % 2 == 0) {
        return ipow(N/2, x * x);
     } else {
        return ipow(N/2, x * x) * x;
     }
}

int main() {
    std::cout << ipow<10>(2) << std::endl;
    std::cout << ipow(10, 2) << std::endl;
}