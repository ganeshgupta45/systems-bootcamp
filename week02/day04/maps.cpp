
#include <cstddef>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

// Brute force: O(n²) time, O(1) space.
// Map version: O(n) time, O(n) space.
// Map version is faster on average but uses extra memory.

bool two_sum(const std::vector<int>& nums, int target, int& i_out, int& j_out) {
    // Key = number we've seen, Value = its index.
    // We search by number and need its index when found.
    std::unordered_map<int, int> seen;

    // First check whether the complement exists among previously visited
    // numbers. Then insert the current number into the map. If we insert first,
    // {3} with target 6 could match itself, incorrectly using the same element
    // twice.

    for (std::size_t i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];

        auto it = seen.find(complement);

        if (it != seen.end()) {
            i_out = it->second;
            // The index fits in int for our lab-sized vectors.
            j_out = static_cast<int>(i);

            return true;
        }

        // The index fits in int for our lab-sized vectors.
        seen[nums[i]] = static_cast<int>(i);
    }

    return false;
}

void run_test(const std::string& name, const std::vector<int>& nums,
              int target) {
    int i = -1, j = -1;

    std::cout << name << std::endl;

    if (two_sum(nums, target, i, j)) {
        std::cout << "Pair found at indices: " << i << " and " << j
                  << std::endl;
    } else {
        std::cout << "Pair not found" << std::endl;
    }

    std::cout << "i = " << i << ", j = " << j << std::endl;
}

int main() {
    std::cout
        << "--------------------------- Step 1 ----------------------------"
        << std::endl;

    std::string s = "systems";

    // Prediction:
    // 7
    // systems bootcamp, size:16
    // true

    std::cout << s.size() << std::endl;

    s += " bootcamp";

    std::cout << "s:" << s << ", size:" << s.size() << std::endl;

    std::cout << std::boolalpha << (s == "systems bootcamp") << std::endl;

    std::cout
        << "--------------------------- Step 2 ----------------------------"
        << std::endl;

    std::unordered_map<std::string, int> m;

    // Prediction:
    // 1
    // 2
    // 0
    // false
    // 2

    m["a"] = 1;

    std::cout << m.size() << std::endl;

    int x = m["zzz"];

    std::cout << m.size() << std::endl;
    std::cout << x << std::endl;

    std::cout << std::boolalpha;

    std::cout << (m.find("qqq") != m.end()) << std::endl;

    std::cout << m.size() << std::endl;

    // m["zzz"] inserts a missing key with default value 0.
    // find("qqq") only searches and does not insert a new key.

    std::cout
        << "--------------------------- Step 3 ----------------------------"
        << std::endl;

    std::vector<std::string> words = {"apple",  "banana", "apple",
                                      "cherry", "banana", "apple"};

    std::unordered_map<std::string, int> count;

    // Prediction:
    // apple : 3
    // banana : 2
    // cherry : 1
    // Note: The actual print order is not guaranteed.
    // Observed order: cherry, banana, apple.
    // This is neither insertion order nor alphabetical order.

    for (const std::string& word : words) {
        count[word]++;
    }

    for (const auto& pair : count) {
        std::cout << pair.first << " : " << pair.second << std::endl;
    }

    std::cout
        << "--------------------------- Step 4 ----------------------------"
        << std::endl;

    std::vector<int> nums1 = {2, 7, 11, 15};
    std::vector<int> nums2 = {3, 3};
    std::vector<int> nums3 = {1, 2, 3};
    std::vector<int> nums4;
    std::vector<int> nums5 = {-1, -2, -3, -4};

    run_test("Test 1: Normal pair", nums1, 9);

    run_test("Test 2: Duplicate numbers", nums2, 6);

    run_test("Test 3: No pair", nums3, 10);

    run_test("Test 4: Empty vector", nums4, 10);

    run_test("Test 5: Negative numbers", nums5, -6);

    return 0;
}

// Time and Space Complexity for two sum:
// Time-Complexity = Big-O(n) cause we are traversing through the whole for loop
// and for best case Big-O(1) if numbers found instantly Space-Complexity =
// Big-O(n) cause of map. it definately fast the process but with cost of
// memory.