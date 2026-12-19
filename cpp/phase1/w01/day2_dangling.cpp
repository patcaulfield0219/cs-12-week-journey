#include <iostream>
using namespace std;

int* makeArray() {
    int arr[3] = {1, 2, 3};
    return arr;
}

int main() {
    int* p = makeArray();
    cout << p[0] << endl;
    return 0;
}
