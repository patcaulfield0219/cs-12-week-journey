#include <iostream>
using namespace std;

int main(){
    long long first = 0, days = 0;
    while(cin >> first >> days){
        long long total = 0;
        for(int i=first; ; i++){
            total = total + i;
            if(total >= days){
                cout << i << endl;
                break;
            }
        }
    }
    return 0;
}