
#include <cstddef>
#include <iostream>
#include <vector>

class IntStack {
   private:
    std::vector<int> data_;

   public:
    // const should be on checking size and if empty.
    // STEP 1: Add an element to the stack
    void push(int value) { data_.push_back(value); }

    // Returns the number of elements
    std::size_t size() const { return data_.size(); }

    // Checks whether the stack is empty
    bool empty() const { return data_.empty(); }

    // STEP 2: Removes the top element and stores it in out
    // returning false with an out prevents printing -1. Why not -1? cause, -1
    // could be an actuall Value.
    bool pop(int& out) {
        if (empty()) {
            return false;
        }

        out = data_.back();  // Get the last element
        data_.pop_back();    // Remove the last element

        return true;
    }

    // Returns the top element without removing it
    bool top(int& out) const {
        if (empty()) {
            return false;
        }

        out = data_.back();

        return true;
    }
};

// STEP 3: Accepts a constant reference
void report(const IntStack& s) {
    std::cout << "Stack size: " << s.size() << '\n';

    // Uncomment this line to intentionally test the const error:
    // s.push(1);
}

int main() {
    // STEP 1: Testing push(), size() and empty()
    std::cout << "===== STEP 1 =====\n";

    IntStack s;

    std::cout << "Initially empty: " << s.empty() << '\n';

    s.push(1);
    s.push(2);
    s.push(3);

    std::cout << "Stack size: " << s.size() << '\n';
    std::cout << "Is empty: " << s.empty() << '\n';

    // STEP 2: Testing top() and pop()
    std::cout << "\n===== STEP 2 =====\n";

    int out = 999;

    // Check top without removing the element
    if (s.top(out)) {
        std::cout << "Top element: " << out << '\n';
    }

    // Remove elements until the stack becomes empty
    while (s.pop(out)) {
        std::cout << "Popped: " << out << '\n';
    }

    // Try popping again when the stack is empty
    out = 999;

    if (!s.pop(out)) {
        std::cout << "Cannot pop: Stack is empty\n";
        std::cout << "Out remains: " << out << '\n';
    }

    // STEP 3: Testing const reference
    std::cout << "\n===== STEP 3 =====\n";

    report(s);

    // STEP 4: Testing copy safety
    // IntStack b = a; is safe because std::vector performs a proper independent
    // copy of its elements and manages memory automatically. In my old
    // IntBuffer, copying a raw pointer copied only the address, so both objects
    // tried to delete the same memory, causing a double-free.
    std::cout << "\n===== STEP 4 =====\n";

    IntStack a;

    a.push(1);
    a.push(2);

    // Create a copy of stack a
    IntStack b = a;

    // Modify only the copied stack
    b.push(3);

    std::cout << "Size of a: " << a.size() << '\n';  // Predicton: Size of a: 2
    std::cout << "Size of b: " << b.size()
              << '\n';  // Predicton: Size of a: 3    Why? Cause, b has an extra
                        // element 3.

    std::cout << "Original stack is independent of copied stack.\n";

    return 0;
}