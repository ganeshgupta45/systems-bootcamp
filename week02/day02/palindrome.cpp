#include <cstring>
#include <iostream>

bool is_palindrome(const char* s) {
    if (s == nullptr) {
        return false;
    }

    size_t length = strlen(s);

    if (length == 0) {
        return true;
    }

    size_t left = 0;
    size_t right = length - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {
    const char* tests[] = {"racecar", "abba", "abc", "ab", "a", "", nullptr};

    for (const char* s : tests) {
        bool result = is_palindrome(s);

        if (s == nullptr) {
            std::cout << "nullptr -> ";
        } else {
            std::cout << "\"" << s << "\" -> ";
        }

        std::cout << std::boolalpha << result << std::endl;
    }

    return 0;
}

// Output:
//  "racecar" -> true
//  "abba" -> true
//  "abc" -> false
//  "ab" -> false
//  "a" -> true
//  "" -> true
//  nullptr -> false

// Here,
// nullptr -> return false  Why? cause, No valid string is provided.
//"" -> return true Why? cause, An empty string reads the same forward and
// backward. "a" -> return true Why? cause, a single character is always a
// palindrome.

// Time Complexity: O(n) because we compare characters from both ends.
// Space Complexity: O(1) because we only use two indices,
// and extra memory does not grow with input size.
