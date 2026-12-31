// C++: Automatic Resource Management & RAII (Day 74)
// Day 74 - Modern C++20 - High-Performance Systems & DSA (Intermediate)

#include <iostream>
#include <memory>
#include <string>
#include <vector>

class ComputationalEngine {
private:
    std::string name;
    std::vector<int> buffer;

public:
    explicit ComputationalEngine(std::string n) : name(std::move(n)) {
        std::cout << "[Engine Initialized] " << name << std::endl;
    }

    void addData(int val) {
        buffer.push_back(val);
    }

    void execute() const {
        std::cout << "=== " << name << " Execution ===" << std::endl;
        std::cout << "Buffer Elements: ";
        for (const auto& item : buffer) {
            std::cout << item << " ";
        }
        std::cout << "\nProcessed " << buffer.size() << " computational units." << std::endl;
    }
};

int main() {
    auto engine = std::make_unique<ComputationalEngine>("smart-pointers-raii");
    for (int i = 1; i <= 6; ++i) {
        engine->addData(i * 15);
    }
    engine->execute();
    return 0;
}
