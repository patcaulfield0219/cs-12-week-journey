#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    vector<int> fib;
    fib.push_back(1);
    fib.push_back(2);
    int i = 2;
    while(true){
        int next = fib[i-1] + fib[i-2];
        if(next > 100000000){
            break;
        }
        fib.push_back(next);
        i++;
    }
    int n;
    cin >> n;
    while(n--){
        int k = 0;
        cin >> k;
        string s;
        cout << k << " = ";
        for(int i = fib.size()-1; i >= 0; i--){
            if(fib[i] <= k){
                k = k - fib[i];
                s.push_back('1');
                if(i - 1 >= 0){
                    s.push_back('0');//不能有連續兩個fib 所以輸出1 檢查後要再輸出0
                    i--;//直接跳到後兩位
                }
            }else{
                s.push_back('0');
            }
        }
        bool start = false;
        for(int i=0; i<s.size(); i++){
            if(s[i] == '1'){
                start = true;
                cout << s[i];
            }
            if(start == true && s[i] == '0'){
                cout << s[i];
            }
        }
        cout << " (fib)" << endl;
    }
    return 0;
}