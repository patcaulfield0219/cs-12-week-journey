#include <iostream>
using namespace std;

int main(){
    int arr[4] = {10, 20, 30, 40};
    int* p = arr;

    cout << *p << endl;              // (1)
    cout << *(p + 2) << endl;        // (2)
    cout << p[3] << endl;            // (3)
    p++;
    cout << *p << endl;              // (4)
    cout << (p == &arr[1]) << endl;  // (5)
    *(p + 1) = 99;
    cout << arr[2] << endl;          // (6)int arr[4] = {10, 20, 30, 40};
    // 預測 1 = 10 2 = 30 3 = 40的位址 4 = 11 5 = 不一樣應該是arr[0] 6 = 20
}