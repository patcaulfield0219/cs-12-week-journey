#include <iostream>
#include <cmath>
using namespace std;

int reverse(int n){
    int reverse = 0;
    while(n > 0){
        reverse = reverse * 10 + n % 10;
        n = n / 10;
    }
    return reverse;
}

bool isPrime(int n){
    if(n == 1){
        return false;
    }
    if(n == 2){
        return true;
    }
    for(int i=2; i<=sqrt(n); i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}


int main(){
    int n;
    while(cin >> n){
        if(!isPrime(n)){
            cout << n << " is not prime." << endl;
        }else if(isPrime(n) && !isPrime(reverse(n))){
            cout << n << " is prime." << endl;
        }else if(isPrime(n) && isPrime(reverse(n))){
            if(n != reverse(n)){
                cout << n << " is emirp." << endl;
            }else{
                cout << n << " is prime." << endl;
            }
        }
    }
    return 0;
}