#include <iostream>
using namespace std;

int main() {
    int a = 1, b = 2;
    int& r = a;
    int* const p = &a;

    r = 10;
    cout << a << endl;              // (1)

    *p = 20;
    cout << a << endl;              // (2)

    r = b;
    cout << a << " " << (&r == &a) << endl;   // (3)

    // p = &b;                      // (4) 拿掉註解會怎樣?
    return 0;
}