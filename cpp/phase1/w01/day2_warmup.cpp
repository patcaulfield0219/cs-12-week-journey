#include <iostream>
using namespace std;

void swapRef(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
void swapPtr(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}


int main(){
    int p = 3, q = 8;
    int* a = &p;
    int* b = &q;
    swapRef(p,q);
    cout << p << " " << q << endl;
    swapPtr(a, b);
    cout << p << " " << q << endl;
    return 0;
}