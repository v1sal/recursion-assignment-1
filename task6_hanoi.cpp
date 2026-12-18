#include <iostream>

unsigned long long hanoi(int n, char source, char target, char spare,
                         unsigned long long& calls) {
    ++calls;
    if (n == 0) {
        return 0;
    }

    const auto first_moves = hanoi(n - 1, source, spare, target, calls);
    std::cout << "disk " << n << ": " << source << " -> " << target << '\n';
    const auto last_moves = hanoi(n - 1, spare, target, source, calls);
    return first_moves + 1 + last_moves;
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) {
        std::cout << "Enter a nonnegative number of disks.\n";
        return 0;
    }
    if (n > 63) {
        std::cout << "The call count would exceed the 64-bit integer range.\n";
        return 0;
    }

    unsigned long long calls = 0;
    const auto moves = hanoi(n, 'A', 'C', 'B', calls);
    std::cout << "Moves: " << moves << " (calls: " << calls << ")\n";
}