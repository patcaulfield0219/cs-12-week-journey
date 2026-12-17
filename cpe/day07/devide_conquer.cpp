#include <iostream>
using namespace std;

int main(){
    long long int m = 0, n = 0;
    while(cin >> m >> n){
        if(m == 0 || n == 0){
            cout << "Boring!" << endl;
            continue;
        }
        long long int k = m;
        bool flag = false;
        while(true){
            if(m == 1 && n == 1){
                flag = true;
                break;
            }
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
        if(flag == true && k != 1){
            while(k > 0){
                cout << k << " ";
                k = k/n;
            }
        }else if(flag == true && k == 1){
            cout << "1";
        }else{
            cout << "Boring!";
        }
        cout << "\n";
    }
    return 0;
}