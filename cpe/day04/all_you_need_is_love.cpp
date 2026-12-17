#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
using namespace std;

int biTodeci(string s){
    int num = 0, k = 0;
    for(int i = s.size()-1; i>=0; i--){
        if((s[i] - '0') == 1){
            num = num + pow(2, k);
        }
        k++;
    }
    return num;
}

int main(){
    int n;
    cin >> n;
    for(int i=1; i<=n; i++){
        string a, b;
        cin >> a >> b;
        int A = biTodeci(a);
        int B = biTodeci(b);
        if(B > A){
            swap(A, B);
        }
        int r = 0;
        while(true){
            r = A % B;
            if(r != 0){
                A = B;
                B = r;
                continue;
            }
            if(r == 0){
                r = B;
                break;
            }
        }
        if(r > 1){
            cout << "Pair #" << i << ": All you need is love!" << endl;
        }else{
            cout << "Pair #" << i << ": Love is not all you need!" << endl;
        }
    }
    return 0;
}