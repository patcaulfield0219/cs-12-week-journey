#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        int sum = 0, dif = 0;
        cin >> sum >> dif;
        int a = 0, b = 0;
        a = (sum + dif) / 2;
        b = sum - a;
        bool flag = true;
        if(a > sum || b < 0 || (sum+dif) % 2 == 1){
            cout << "impossible" << endl;
            flag = false;
        }
        if(flag){
            if(a < b){
                swap(a, b);
            }
            cout << a << " " << b << endl;
        }
    }
    return 0;
}
// a + b = s
// a - b = d
// b - a = d

// 2a = s + d
// or
// 2b = s + d