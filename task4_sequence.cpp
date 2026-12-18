#include <iostream>
#include <limits>
#include <stdexcept>

long long sequence(long long p, long long q, int n, unsigned long long& calls) {
    ++calls;
    if (n == 0) {
        return p;
    }
    if (n == 1) {
        return q;
    }

    const auto first = sequence(p, q, n - 1, calls);
    const auto second = sequence(p, q, n - 2, calls);
    if ((second > 0 && first > std::numeric_limits<long long>::max() - second) ||
        (second < 0 && first < std::numeric_limits<long long>::min() - second)) {
        throw std::overflow_error("An intermediate value is outside the 64-bit integer range.");
    }
    return first + second;
}

int main() {
    long long p, q;
    int n;
    if (!(std::cin >> p >> q >> n) || n < 0) {
        std::cout << "Enter p, q, and a nonnegative n as three integers.\n";
        return 0;
    }
    if (n >= 3000) {
        std::cout << "n exceeds the recursion limit.\n";
        return 0;
    }

    unsigned long long calls = 0;
    try {
        const auto result = sequence(p, q, n, calls);
        std::cout << result << " (calls: " << calls << ")\n";
    } catch (const std::overflow_error& error) {
        std::cout << error.what() << '\n';
    }
}