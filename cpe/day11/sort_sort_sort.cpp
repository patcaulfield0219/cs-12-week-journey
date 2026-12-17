#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,m;
    while(cin >> n >> m && (n != 0 || m != 0)){
        vector<int> num(n);
        for(int i=0; i<n; i++){
            cin >> num[i];
        }
        for(int i=0; i<n-1; i++){
            for(int j=i+1; j<n; j++){
                if(num[i] % m != num[j] % m){
                    if((num[j] % m) < (num[i] % m))
                    swap(num[i], num[j]);
                }else if(num[i] % 2 != num[j] % 2){
                    if(num[j] % 2 != 0){
                        swap(num[i], num[j]);
                    }
                }else if(num[i] % 2 == num[j] % 2){
                    if(num[i] % 2 != 0){//有可能是負數 -3 % 2 == -1
                        if(num[j] > num[i]){
                            swap(num[i], num[j]);
                        }
                    }
                    if(num[i] % 2 == 0){
                        if(num[j] < num[i]){
                            swap(num[i], num[j]);
                        }
                    }
                }
            }
        }
        cout << n << " " << m << endl;
        for(int i=0; i<n; i++){
            cout << num[i] << endl;
        }
    }
    cout << "0 0" << endl;
    return 0;
}