// Modern C++ Memory Management: RAII & Smart Pointers
#include <iostream>
#include <memory>
#include <string>

class Resource {
public:
    std::string name;
    Resource(const std::string& n) : name(n) {
        std::cout << "[Resource Acquired] " << name << std::endl;
    }
    ~Resource() {
        std::cout << "[Resource Released] " << name << std::endl;
    }
    void execute() const {
        std::cout << "Executing task on resource: " << name << std::endl;
    }
};

int main() {
    std::cout << "--- Smart Pointer Demonstration (std::unique_ptr & std::shared_ptr) ---" << std::endl;

    // std::unique_ptr (Exclusive ownership)
    {
        auto uRes = std::make_unique<Resource>("DatabaseConnectionPool");
        uRes->execute();
    } // Automatically deleted here!

    // std::shared_ptr (Reference counted ownership)
    {
        std::shared_ptr<Resource> sRes1 = std::make_shared<Resource>("SharedCacheEngine");
        std::cout << "Use count: " << sRes1.use_count() << std::endl;
        {
            std::shared_ptr<Resource> sRes2 = sRes1;
            std::cout << "Inner scope use count: " << sRes1.use_count() << std::endl;
            sRes2->execute();
        }
        std::cout << "Outer scope use count: " << sRes1.use_count() << std::endl;
    } // Released when last reference exits

    return 0;
}
