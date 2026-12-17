#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(){
    int n;
    while(cin >> n){
        vector<int> number(n);
        vector<int> value(100000);
        for(int i=0; i<n; i++){
            cin >> number[i];
        }
        for(int i=0; i<n-1; i++){
            value[abs(number[i]-number[i+1])]++;
        }
        bool flag = true;
        for(int i=1; i<=n-1; i++){
            if(value[i] == 0){
                cout << "Not jolly" << endl;
                flag = false;
                break;
            }
        }
        if(flag){
            cout << "Jolly" << endl;
        }
    }
    return 0;
}