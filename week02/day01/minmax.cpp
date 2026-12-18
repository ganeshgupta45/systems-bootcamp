#include <iostream>

bool find_min_max(const int* arr, int n, int& min_out, int& max_out) {

    if(arr == nullptr || n <= 0) {
        return false;
    }
    int min = arr[0];
    int max = arr[0];
    for(int i = 1; i < n; i++){

        if(arr[i] < min) {
            min = arr[i]; 
        } 
        if(arr[i] > max) {
            max = arr[i];
        }

    }
        min_out = min;
        max_out = max;
    
    return true;
}

int main() {

    int arr[] = {10, 5, 20, 3, 15};
    int min_out = 0;
    int max_out = 0;

    bool result = find_min_max(arr, 5, min_out, max_out);

    std::cout << "Normal array: " << result
              << ", Min: " << min_out
              << ", Max: " << max_out << std::endl;

    int one[] = {7};

    result = find_min_max(one, 1, min_out, max_out);

    std::cout << "One element: " << result
              << ", Min: " << min_out
              << ", Max: " << max_out << std::endl;

    int negative[] = {-5, -2, -9};

    result = find_min_max(negative, 3, min_out, max_out);

    std::cout << "Negative array: " << result
              << ", Min: " << min_out
              << ", Max: " << max_out << std::endl;

    result = find_min_max(nullptr, 3, min_out, max_out);

    std::cout << "Nullptr: " << result
              << ", Min: " << min_out
              << ", Max: " << max_out << std::endl;

    result = find_min_max(arr, 0, min_out, max_out);

    std::cout << "Zero elements: " << result
              << ", Min: " << min_out
              << ", Max: " << max_out << std::endl;

    return 0;
}


// We use refrence in results cause We Want to change Existing min_out and max_out. And The reason we Assign max_out and min_out to 0. cause, The Refrence Must Exist it should not be null.
// Time Complexity: Big-O(n) Cause We Traverse The Loop Only Once.
// Space Complexity: Big-O(1) Cause We use Only 2 Extra And Amount of memory doesen't grow with n.