#include <iostream>
using namespace std;

void convert(long long n){

    if(n >= 10000000){
        convert(n / 10000000);
        cout << " kuti";
        n = n % 10000000;
    }

    if(n >= 100000){
        cout << " " << n / 100000 << " lakh";
        n = n % 100000;
    }

    if(n >= 1000){
        cout << " " << n / 1000 << " hajar";
        n = n % 1000;
    }

    if(n >= 100){
        cout << " " << n / 100 << " shata";
        n = n % 100;
    }

    if(n > 0){
        cout << " " << n;
    }
}

int main(){
    long long int n;
    int count = 1;
    while(cin >> n){
        if(n == 0){
            cout << count << ". 0" << endl;
            count++;
            continue;
        }
        cout << count << ".";
        convert(n);
        cout << "\n";
        count++;
    }
    return 0;
}