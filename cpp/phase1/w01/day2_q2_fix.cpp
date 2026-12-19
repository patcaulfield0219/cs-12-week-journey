#include <iostream>
using namespace std;

int main() {
    int* p = new int[3] {1, 2, 3};
    int* q = new int[5];
    delete[] q;
    q = p;
    delete[] p;
    int n = 16;
    int count = 0;
    // A
for (int i = 0; i < n; i++)
    for (int j = i; j < n; j++)
        count++;
cout << count << endl;
count = 0;
// B
for (int i = 1; i < n; i *= 2)
    count++;
    cout << count << endl;
    return 0;
}