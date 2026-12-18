#include <iostream>
#include <string>

unsigned long long balanced_brackets(int left, int right, std::string& prefix,
                                     unsigned long long& calls) {
    ++calls;
    if (right == 0) {
        std::cout << (prefix.empty() ? "\"\"" : prefix) << '\n';
        return 1;
    }

    unsigned long long count = 0;
    if (left > 0) {
        prefix.push_back('(');
        count += balanced_brackets(left - 1, right, prefix, calls);
        prefix.pop_back();
    }
    if (right > left) {
        prefix.push_back(')');
        count += balanced_brackets(left, right - 1, prefix, calls);
        prefix.pop_back();
    }
    return count;
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) {
        std::cout << "Enter a nonnegative number of bracket pairs.\n";
        return 0;
    }
    if (n > 35) {
        std::cout << "The call count would exceed the 64-bit integer range.\n";
        return 0;
    }

    std::string prefix;
    unsigned long long calls = 0;
    const auto count = balanced_brackets(n, n, prefix, calls);
    std::cout << "Strings: " << count << " (calls: " << calls << ")\n";
}