#include <iostream>
using namespace std;

int* makeArray() {
    int* arr = new int[3] {1,2,3};
    return arr;
}

int main(){
    int *p = makeArray();
    cout << p[0] << " " << p[1] << " " << p[2] << endl;
    delete[] p;
    p = nullptr;
    return 0;
}