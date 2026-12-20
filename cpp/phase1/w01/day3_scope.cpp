#include <iostream>
using namespace std;

int main() {
    int x = 1;
    {
        int x = 2;
        cout << x << endl;       // (1)
        x = 3;
    }
    cout << x << endl;           // (2)

    for (int i = 0; i < 3; i++) {
        int y = i * 10;
    }
    // cout << i << " " << y << endl;   // (3)

    int* p = nullptr;
    {
        int z = 42;
        p = &z;
    }
    cout << *p << endl;          // (4)
    return 0;
}