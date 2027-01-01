#include <iostream>
using namespace std;

int main() {
    int x = 10;
    cout << x << endl;
    cout << &x << endl;

    int* p = &x;
    cout << "The p is: " << p << endl;  // P Should be address of x

    cout << *p << endl;
    *p = 99;

    cout << x << endl;  // x Would be 99
    int y = 5;
    p = &y;
    cout << "&y= " << &y << "," << "p= " << p << endl;
    cout << "p = " << p << "," << "&p = " << &p
         << endl;  // p Holds the address of y and &p holds the Address where p
                   // is
    cout << "*p= " << *p << "," << "x= " << x << endl;
    return 0;
}
