
#include <cstddef>
#include <iostream>
#include <vector>

bool max_window_sum(const std::vector<int>& nums, int k, long long& out) {
    // Return false for invalid k without modifying out
    if (k <= 0 || static_cast<std::size_t>(k) > nums.size()) {
        return false;
    }

    // Calculate the sum of the first k elements
    long long window_sum =
        0;  // if numbers are much Greater than adding Those Numbers Give Large
            // ineteger which can't hadle by int Therefore use long long.
    const std::size_t window = static_cast<std::size_t>(k);

    for (std::size_t i = 0; i < window; i++) {
        window_sum += nums[i];
    }

    // Initialize maximum sum with the first window sum
    long long max_sum = window_sum;

    // Slide the window one position at a time
    for (std::size_t i = window; i < nums.size(); i++) {
        // Remove the outgoing element and add the incoming element
        window_sum = window_sum - nums[i - window] + nums[i];

        // Update maximum sum if the current window is larger
        if (window_sum > max_sum) {
            max_sum = window_sum;
        }
    }

    // Store the final answer
    out = max_sum;

    return true;
}

/*
Time Complexity: O(n)
Reason: Each element is visited at most twice.

Space Complexity: O(1)
Reason: Only a few extra variables are used And space dosen't Grow with n.

Brute Force: O(n*k), because it recalculates every window from scratch.
*/

int main() {
    std::vector<int> nums = {2, 1, 5, 1, 3, 2};
    long long out = 0;

    // Test 1: Example, k = 3
    if (max_window_sum(nums, 3, out)) {
        std::cout << "Example: " << out << std::endl;
    }

    // Test 2: k = 1
    if (max_window_sum(nums, 1, out)) {
        std::cout << "k = 1: " << out << std::endl;
    }

    // Test 3: k = n
    if (max_window_sum(nums, 6, out)) {
        std::cout << "k = n: " << out << std::endl;
    }

    // Test 4: All negative numbers
    std::vector<int> negative = {-3, -1, -2};

    if (max_window_sum(negative, 2, out)) {
        std::cout << "All negatives: " << out << std::endl;
    }

    // Test 5: k is too big
    out = 999;

    if (!max_window_sum(nums, 10, out)) {
        std::cout << "k too big: false, out = " << out << std::endl;
    }

    // Test 6: k = 0
    out = 999;

    if (!max_window_sum(nums, 0, out)) {
        std::cout << "k = 0: false, out = " << out << std::endl;
    }

    return 0;
}
