#include <iostream>

unsigned long long digit_sum(unsigned long long n, unsigned long long base,
                             unsigned long long& calls) {
    ++calls;
    if (n < base) {
        return n;
    }
    return n % base + digit_sum(n / base, base, calls);
}

int main() {
    long long n, base;
    if (!(std::cin >> n >> base) || base < 2) {
        std::cout << "Enter an integer and a base of at least 2.\n";
        return 0;
    }

    auto magnitude = static_cast<unsigned long long>(n);
    if (n < 0) {
        magnitude = 0ULL - magnitude;
    }
    unsigned long long calls = 0;
    const auto result = digit_sum(magnitude, base, calls);
    std::cout << result << " (calls: " << calls << ")\n";
}