#include <iostream>

void reverse_in_place(int* arr, int n) {
    if (arr == nullptr || n <= 1) {
        return;
    }

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    reverse_in_place(arr, n);

    std::cout << "For Odd length!" << std::endl;
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << ",";
    }

    std::cout << std::endl;

    std::cout << "For Even Length array!" << std::endl;
    int arr1[] = {1, 2, 3, 4};
    int n1 = 4;

    reverse_in_place(arr1, n1);

    for (int i = 0; i < n1; i++) {
        std::cout << arr1[i] << ",";
    }

    std::cout << std::endl;

    reverse_in_place(nullptr, 3);
    reverse_in_place(arr1, 0);
    for (int i = 0; i < n1; i++) {
        std::cout << arr1[i] << ",";
    }

    std::cout << std::endl;

    return 0;
}

// Time Complexity = Big-O(n) cause, we only do n/2 swaps here and constants drop
// Space Complexity = Big-O(1)
// in place is Better Cause it Saves the Memory by not Using Another array Just
// Change the Orignal One.
// For sizeof(arr) / sizeof(arr[0]) replacement for the hardcoded n, sizeof(arr) gives size of the pointer WHich is 8
// and divinding by sixe(arr[0]) which is 4 the value would be 2 Which is incorrect the size of arr is 5.
