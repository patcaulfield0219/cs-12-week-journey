/*#include <iostream>
using namespace std;

int main() {
    int a = 1, b = 2;

    const int* p1 = &a;
    *p1 = 10;      // (1) 不行 const int *p1不能改
    p1 = &b;       // (2) 沒問題

    int* const p2 = &a;
    *p2 = 10;      // (3) 沒問題
    p2 = &b;       // (4) 不行 const p2, p2不能改

    const int* const p3 = &a;
    *p3 = 10;      // (5) 不行
    p3 = &b;       // (6) 不行 兩個都const

    a = 5;         // (7) 可以
    return 0;
}*/