#include <iostream>
#include <stdexcept>

long long linear_power(long long a, long long n, int m, int& calls) {
    ++calls;
    if (n == 0) {
        return 1 % m;
    }
    if (calls == 3000) {
        throw std::runtime_error("recursion limit reached");
    }
    return a * linear_power(a, n - 1, m, calls) % m;
}

long long fast_power(long long a, long long n, int m, int& calls) {
    ++calls;
    if (n == 0) {
        return 1 % m;
    }

    const auto half = fast_power(a, n / 2, m, calls);
    const auto square = half * half % m;
    if (n % 2 == 1) {
        return square * a % m;
    }
    return square;
}

int main() {
    long long a, n;
    int m;
    if (!(std::cin >> a >> n >> m) || n < 0 || m <= 0) {
        std::cout << "Enter an integer base, a nonnegative exponent, and a positive modulus.\n";
        return 0;
    }

    a %= m;
    if (a < 0) {
        a += m;
    }

    int linear_calls = 0;
    try {
        const auto result = linear_power(a, n, m, linear_calls);
        std::cout << "Linear: " << result << " (calls: " << linear_calls << ")\n";
    } catch (const std::runtime_error& error) {
        std::cout << "Linear: " << error.what() << " (calls: " << linear_calls << ")\n";
    }

    int fast_calls = 0;
    const auto result = fast_power(a, n, m, fast_calls);
    std::cout << "Fast: " << result << " (calls: " << fast_calls << ")\n";
}