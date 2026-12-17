#include <iostream>
#include <string>
using namespace std;

int main(){
    string n;
    while(cin >> n){
        if(n == "0"){
            break;
        }
        int even_sum = 0, odd_sum = 0;
        for(int i=0; i<n.size(); i=i+2){
            int digit = n[i] - '0';
            odd_sum = odd_sum + digit;
        }
        for(int i=1; i<n.size(); i=i+2){
            int digit = n[i] - '0';
            even_sum = even_sum + digit;
        }
        if(odd_sum - even_sum == 0 || (odd_sum - even_sum) % 11 == 0 ){
            cout << n << " is a multiple of 11." << endl;
        }else{
            cout << n <<" is not a multiple of 11." << endl;
        }
        n.clear();
    }
    return 0;
}