#include <iostream>
using namespace std;

int main(){
    int range = 0;
    int a = 0, b = 0;
    cin >> range >> a >> b;
    int sum = 0;
    for(int i=1; i<=range; i++){
        int temp = i, digit = 0;
        while(temp > 0){
            digit = digit + temp%10;
            temp = temp/10;
        }
        if(digit >= a && digit <= b){
            sum += i;
        }
    }
    cout << sum << endl;
}