#include <iostream>
using namespace std;

int main() {
    int a=0, sum=0, even_sum=0;
    bool is_even=true;

    cin >> a;

    for(int i=1; i<=a; i++){
        sum = sum + i;
    }
    for(int i=2; i<=a; i=i+2){
        even_sum = even_sum + i;
    }
    if(a%2!=0){
        is_even = false;
    }
//bool is_even = (a % 2 == 0);
    cout << "Sum: " << sum << endl;
    cout << "Even Sum: " << even_sum << endl;
    if(is_even){
        cout << a << " is even.";
    }else{
        cout << a << " is odd.";
    }

    return 0;
}