#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main(){
    string s;
    while(cin >> s){
        int sum = 0, max = 1;
        for(int i=0; i<s.size(); i++){
            int value = 0;
            if(s[i] >= '0' && s[i] <= '9'){
                value = s[i] - '0';
                }else if(s[i] >= 'A' && s[i] <= 'Z'){
                        value = s[i] - 'A' + 10;
                    }else if(s[i] >= 'a' && s[i] <= 'z'){
                            value = s[i] - 'a' + 36;
                        }
            sum = sum + value;
            if(value >= max){
                max = value;
            }
        }
        bool found = false;
        for(int i=max+1; i<=62; i++){
            if(sum%(i-1)==0){
                cout << i << endl;
                found = true;
                break;
            }
        }
        if(!found){
            cout << "such number is impossible!" << endl;
        }
    }
    return 0;
}