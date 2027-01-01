#include <iostream>
#include <memory>

class Noisy {
   public:
    Noisy() { std::cout << "hello\n"; }
    ~Noisy() { std::cout << "bye\n"; }
};

void early(bool bail) {
    Noisy n;

    if (bail) {
        return;
    }

    std::cout << "Final print\n";
}

class IntBuffer {
   private:
    int* data_;
    int size_;

   public:
    IntBuffer(int n) {
        size_ = n;
        data_ = new int[n];
    }

    ~IntBuffer() { delete[] data_; }

    void set(int index, int value) {
        if (index >= 0 && index < size_) {
            data_[index] = value;
        }
    }

    int get(int index) const {
        if (index >= 0 && index < size_) {
            return data_[index];
        }

        return -1;  // Here -1 is ambigious it could also be the Stored value!
    }
};

void use_buffer() {
    IntBuffer buffer(5);

    for (int i = 0; i < 5; i++) {
        buffer.set(i, i * 10);
    }

    std::cout << "Value at index 2: " << buffer.get(2) << std::endl;
    return;

    std::cout << "This Will never print..!"
              << std::endl;  // noting the ambiguity. We'll fix it properly with
                             // a better return design later.
}

void copy_test() {
    IntBuffer a(10);
    IntBuffer b = a;

    std::cout << "copy Complete!" << std::endl;
}

void fill_with_unique_ptr() {
    std::unique_ptr<int[]> arr = std::make_unique<int[]>(1000);

    for (int i = 0; i < 1000; i++) {
        arr[i] = i;
    }

    std::cout << "First Value: " << arr[0] << std::endl;
    std::cout << "Last Value: " << arr[999] << std::endl;
}

int main() {
    std::cout << "Calling true:\n";
    early(true);

    std::cout << "\nCalling false:\n";
    early(false);

    std::cout << "\nBlock scope:\n";

    {
        Noisy n;
    }

    std::cout << "after\n";

    std::cout << "\nTesting IntBuffer:\n";

    use_buffer();

    std::cout << "Back in main\n";

    // copy_test();

    std::cout << "Dynamically freeing Memory with unique_ptr!" << std::endl;

    fill_with_unique_ptr();

    return 0;
}

// yes bye prints both times cause even if return is not there but function ends
// destructer calls. block scope output Prdiction Block scope: hello bye after
