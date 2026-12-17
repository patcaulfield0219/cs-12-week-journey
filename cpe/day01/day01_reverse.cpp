#include <iostream>
using namespace std;

int main(){
    int a = 0, reversed = 0, digit = 0;
    cin >> a;
    while(a>0){
        digit = a % 10;
        reversed = reversed * 10 + digit;
        a = a / 10;
    }
    cout << reversed << endl;
}