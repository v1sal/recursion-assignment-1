#include <algorithm>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

long long array_max(const std::vector<long long>& values, std::size_t first,
                    std::size_t last, unsigned long long& calls) {
    ++calls;
    if (last - first == 1) {
        return values[first];
    }

    const auto middle = first + (last - first) / 2;
    const auto left = array_max(values, first, middle, calls);
    const auto right = array_max(values, middle, last, calls);
    return std::max(left, right);
}

int main() {
    long long size;
    const char* message = "Enter a positive size and exactly that many integers on the next line.\n";
    if (!(std::cin >> size) || size <= 0) {
        std::cout << message;
        return 0;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::string line;
    std::getline(std::cin, line);
    std::istringstream input(line);
    std::vector<long long> values;
    for (long long i = 0; i < size; ++i) {
        long long value;
        if (!(input >> value)) {
            std::cout << message;
            return 0;
        }
        values.push_back(value);
    }
    input >> std::ws;
    if (!input.eof()) {
        std::cout << message;
        return 0;
    }

    unsigned long long calls = 0;
    const auto result = array_max(values, 0, values.size(), calls);
    std::cout << result << " (calls: " << calls << ")\n";
}