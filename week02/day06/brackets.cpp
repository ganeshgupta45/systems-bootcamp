#include <iostream>
#include <string>

#include "int_stack.h"

bool matches(char open, char close) {
    return (open == '(' && close == ')') || (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

bool is_balanced(const std::string& s) {
    IntStack stack;

    for (char ch : s) {
        if (ch == '(' || ch == '[' || ch == '{') {
            // Every char value fits in int, so converting char to int is safe.
            // Converting back to char preserves the original bracket character.
            stack.push(static_cast<int>(ch));
            // In Our IntStack Class push Function Accepts Integer Value So
            // here We Convert Our ch in int
        }

        else if (ch == ')' || ch == ']' || ch == '}') {
            int value = 0;
            if (!stack.pop(value)) {
                return false;
            }
            if (!matches(static_cast<char>(value), ch)) {
                return false;
            }
        }
        // Other characters Like Letters and Spaces Is Being Ignored.
    }
    // Any remaining opening bracket means unbalanced For Eg: ((.
    return stack.empty();
}

int main() {
    const std::string tests[] = {"",   "()", "({[]})", "(]",
                                 "((", "))", "([)]",   "a(b)c"};
    for (const std::string& test : tests) {
        std::cout << std::boolalpha;

        std::cout << "\"" << test << "\" -> " << is_balanced(test) << "\n";
    }
    return 0;
}

/*
Edge Case to Think About
Remember our pop(int& out) function returns false when the stack is empty.
Example: "))"
The first ) immediately returns false.
*/

/*
Time Complexity: O(n)
We scan every character at most once.

Space Complexity: O(n)
In the worst case, all characters are opening brackets
and get stored in the stack.
*/