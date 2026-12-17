#include <iostream>
using namespace std;

int main(){
    int m = 0, n = 0;
    while(cin >> m >> n){
        int k = m;
        bool flag = false;
        while(true){
            if(n == 1){
                break;
            }
            if(m % n != 0){
                break;
            }
            m = m/n;
            if(m == 1){
                flag = true;
                break;
            }
        }
        if(flag == true && n != 1){
            while(k > 0){
                cout << k << " ";
                k = k/n;
            }
        }else{
            cout << "Boring!";
        }
        cout << "\n";
    }
    return 0;
}