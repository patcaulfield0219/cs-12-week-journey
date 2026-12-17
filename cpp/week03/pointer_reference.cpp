#include <iostream> 
using namespace std;

int main(){
    int a = 10;
    int b = 20;
    int *p = &a;
    int &r = a;
    *p = 30;
    r = 40;
    p = &b;
    *p = 50;
    r = b;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "*p = " << *p << endl;
    cout << "r = " << r << endl;
    return 0;
}