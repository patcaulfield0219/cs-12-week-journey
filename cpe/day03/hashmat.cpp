#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    long long int a = 0, b = 0;
    while(cin >> a >> b){
        if(a > b){
            swap(a,b);
        }
        cout << b-a << endl;
    }
    return 0;
}