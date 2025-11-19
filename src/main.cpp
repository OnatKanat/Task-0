#include <iostream>
#include <vector>
#include <cmath>

namespace {
std::vector<int> positive_divisors(int value) {
    std::vector<int> divisors;
    int abs_value = std::abs(value);
    for (int i = 1; i * i <= abs_value; ++i) {
        if (abs_value % i == 0) {
            divisors.push_back(i);
            if (i != abs_value / i) {
                divisors.push_back(abs_value / i);
            }
        }
    }
    std::sort(divisors.begin(), divisors.end());
    return divisors;
}
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    long long a{}, b{};
    if (!(std::cin >> a >> b)) {
        std::cerr << "Invalid input. Please provide two integers." << '\n';
        return 1;
    }

    std::cout << "Sum: " << (a + b) << '\n';
    std::cout << "Difference (first - second): " << (a - b) << '\n';
    std::cout << "Product: " << (a * b) << '\n';

    if (a == 0) {
        std::cout << "Divisors of 0: every integer (infinitely many)." << '\n';
    } else {
        auto divisors = positive_divisors(static_cast<int>(a));
        std::cout << "Divisors of " << a << ":";
        for (int d : divisors) {
            std::cout << ' ' << d;
        }
        std::cout << '\n';
    }

    return 0;
}
