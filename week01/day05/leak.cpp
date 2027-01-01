#include <iostream>

void leak_once() {
    int* arr = new int[1000];

    for (int i = 0; i < 1000; i++) {
        arr[i] = i;
    }

    delete[] arr;
}

int main() {
    for (int i = 0; i < 5; i++) {
        leak_once();
    }

    return 0;
}

// 20,000 bytes were lost if delete[] arr; is not written.
