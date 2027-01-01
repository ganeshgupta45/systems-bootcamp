#include <iostream>

int main() {
    int* p = new int;
    int local = 0;

    std::cout << &local << std::endl;

    *p = 42;

    std::cout << "Value: " << *p << std::endl;
    std::cout
        << "Key: " << p
        << std::endl;  // It would be less compared to stack memory address

    delete p;
    p = nullptr;

    if (p == nullptr) {
        std::cout << "no unit\n";  // it prints no unit.
    }
    return 0;
}
