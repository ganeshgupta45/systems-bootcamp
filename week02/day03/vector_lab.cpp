
#include <iostream>
#include <stdexcept>
#include <vector>

int main() {
    // ==========================================
    // STEP 1: WATCH CAPACITY GROW
    // ==========================================

    std::cout << "\n===== STEP 1 =====\n";

    std::vector<int> v;

    // Prediction: Capacity will increase by 1 after every push_back().
    // Observation: Capacity grows geometrically in my implementation.

    for (int i = 0; i < 20; i++) {
        v.push_back(i);

        std::cout << "Size: " << v.size() << " Capacity: " << v.capacity()
                  << std::endl;
    }

    // ==========================================
    // STEP 2: THE SHELF MOVES
    // ==========================================

    std::cout << "\n===== STEP 2 =====\n";

    std::vector<int> v2;

    v2.reserve(1);
    v2.push_back(10);

    int* p = &v2[0];

    // Prediction: The addresses will stop matching
    // when the vector reallocates its memory.

    std::cout << "Initial address: " << &v2[0] << std::endl;
    std::cout << "Old pointer: " << p << std::endl;

    for (int i = 0; i < 10; i++) {
        v2.push_back(i);

        std::cout << "\nSize: " << v2.size() << " Capacity: " << v2.capacity();

        std::cout << "\nCurrent address: " << &v2[0];
        std::cout << "\nOld pointer: " << p;

        std::cout << "\nMatching: " << (&v2[0] == p) << std::endl;
    }

    // Observation: After reallocation, p is a dangling pointer.
    // It must not be dereferenced.

    // ==========================================
    // STEP 3: UNCHECKED VS CHECKED
    // ==========================================

    std::cout << "\n===== STEP 3 =====\n";

    std::vector<int> v3 = {10, 20, 30, 40, 50};

    // Experiment A: Checked access
    // Prediction: at(10) will throw std::out_of_range.

    try {
        std::cout << v3.at(10);
    } catch (const std::out_of_range& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    // Experiment B: Unchecked access
    // Uncomment ONLY when testing separately.
    // std::cout << v3[10];

    // Observation: at() checks the index and throws an exception.
    // operator[] does not check the index.
    // Prefer at() when handling user input because it checks bounds.

    return 0;
}
