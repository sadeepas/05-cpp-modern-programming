// Modern C++ Basics & Standard I/O
#include <iostream>
#include <vector>
#include <string>
#include <numeric>

int main() {
    std::cout << "=== MODERN C++ CORE FUNDAMENTALS ===" << std::endl;

    std::vector<int> numbers = {10, 25, 40, 55, 70, 85, 100};
    
    std::cout << "Numbers: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    long long sum = std::accumulate(numbers.begin(), numbers.end(), 0LL);
    std::cout << "Vector Sum: " << sum << std::endl;
    std::cout << "Average   : " << static_cast<double>(sum) / numbers.size() << std::endl;

    return 0;
}
