#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a;
    cin >> a;
    if(a==0){
        cout << a << " is not a prime number" << endl;
        return 0;
    }else if(a==1){
        cout << a << " is not a prime number" << endl;
        return 0;
    }else if(a==2){
        cout << a << " is a prime number" << endl;
        return 0;
    }
    for(int i=2; i<=sqrt(a); i++){
        if(a%i==0){
            cout << a << " is not a prime number" << endl;
            return 0;
        }
    }
    cout << a << " is a prime number" << endl;
    return 0;
}