#include <iostream>

void swap_ref(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void swap_ptr(int* a, int* b) {
    if (a == nullptr || b == nullptr) {
        return;
    }

    int temp = *a;
    *a = *b;
    *b = temp;
}

void show(const int& n) { std::cout << "n= " << n << std::endl; }

int main() {
    int x = 3;
    int y = 7;

    std::cout << "The Value of x and y: " << " x= " << x << " ,y= " << y
              << std::endl;

    swap_ref(x, y);
    std::cout << "After swap_ref Function: \n"
              << "x= " << x << " ,y= " << y << std::endl;  // x= 7, y= 3

    swap_ptr(&x, &y);
    std::cout << "After swap_ptr Function: \n"
              << "x= " << x << " ,y= " << y << std::endl;
    // using & we pass the addresses of variables to functions And functions use
    // the Value using * operator

    swap_ptr(&x, nullptr);
    std::cout << "swap_ptr nullptr output\n"
              << "x= " << x << " ,y= " << y << std::endl;
    // return statement escapes the further Manipulation and exit the function.

    show(10);

    return 0;
}
