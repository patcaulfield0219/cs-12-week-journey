#include <iostream>
using namespace std;

int main(){
    unsigned int n;
    while(cin >> n && n != 0){
        int sum = 0;
        while(sum > 9 || sum == 0){//更好寫法 while(n >= 10)去判斷
            sum = 0;
            while(n > 0){
                sum = sum + n%10;
                n = n/10;
            }
            n = sum;
        }
        cout << sum << endl;//cout << n << endl;
    }
    return 0;
}
