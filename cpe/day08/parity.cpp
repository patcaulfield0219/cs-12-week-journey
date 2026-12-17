#include <iostream>
#include <cmath>
using namespace std;

string toBinary(int n){
    string binary = "";
    while(n > 0){
        binary = char(n%2 + '0') + binary;//字元轉整數 -'0' 整數轉字元 +'0'
        n = n / 2;
    }
    return binary;
}

int parity(int n){
    int count = 0;
    while(n > 0){
        if(n % 2 == 1){
            count++;
        }
        n = n / 2;
    }
    return count;
}

int main(){
    int n;
    while(cin >> n && n != 0){
        cout << "The parity of " << toBinary(n) << " is " << parity(n) << " (mod 2)." << endl;
    }
    return 0;
}