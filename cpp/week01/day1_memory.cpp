#include <iostream>
using namespace std;

int main() {
    int x = 5, y = 9;

    int* p = nullptr;      // (A)
    cout << p << endl;

    int& r = x;
    // int& r2 = nullptr;  // (B) 把註解拿掉,看編譯器怎麼說

    p = &x;
    p = &y;                // (C) pointer 改指向 y
    cout << *p << endl;

    r = y;                 // (D) 這行是「r 改參考 y」嗎?
    cout << x << " " << &x << " " << &r << endl;

    return 0;
}