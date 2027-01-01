#include <iostream>

void add_one_copy(int n) { n = n + 1; }

void add_one_ref(int& n) { n = n + 1; }
int main() {
    int x = 0;
    int* p = &x;

    std::cout << "sizeof(x) = " << sizeof(x) << ", sizeof(p) = " << sizeof(p)
              << std::endl;  // Give 4 for x and 8 for p

    x = 10;
    int& r = x;

    std::cout << "x = " << x << ", r = " << r << ", &x = " << &x
              << ", &r = " << &r << std::endl;  // They will be Exact Same

    r = 99;
    std::cout << "x = " << x << std::endl;

    int y = 5;
    r = y;

    std::cout << "x = " << x << ", y = " << y << ", r = " << r
              << ", &r = " << &r << ", &x = " << &x << ", &y = " << &y
              << std::endl;  // y Moves to x House instead r cause r is the
                             // another nameplate for x.

    int a = 10;
    add_one_copy(a);
    std::cout << "a= " << a << std::endl;
    add_one_ref(a);
    std::cout << "a= " << a << std::endl;
    // photocopy would be add_one_copy Cause Without reffrence The output would
    // be 10 only and add_one_ref use the refrence "&" so it would give the
    // output 11.

    return 0;
}
