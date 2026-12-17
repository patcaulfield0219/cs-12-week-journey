#include <iostream>
#include <vector>
using namespace std;

int main(){
    unsigned int a = 0, b = 0;
    while(cin >> a >> b && (a != 0 || b != 0)){
        int carry = 0, add = 0;
        while(a > 0 || b > 0){
            if(a % 10 + b % 10 + add >= 10){
                add = 1;
                carry += 1;
            }else{
                add = 0;
            }
            a = a / 10;
            b = b / 10;
        }
        if(carry == 1){
            cout << carry << " carry operation." << endl;
        }else if(carry > 1){
            cout << carry << " carry operations." << endl;
        }else if(carry == 0){
            cout << "No carry operation." << endl;
        }
    }
    return 0;
}

/*#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int a, b;
    while(cin >> a >> b && (a != 0 || b != 0)){
        int count = 0;
        bool carry = false;
        while(a != 0 || b != 0){
            int d1, d2;
            d1 = a % 10;
            d2 = b % 10;
            if(carry == true){
                if(d1 + d2 + 1 >= 10){
                    count++;
                    carry = true;
                    a = a / 10;
                    b = b / 10;
                    continue;
                }
            }
            if(d1 + d2 >= 10 && carry == false){
                count++;
                carry = true;
                a = a / 10;
                b = b / 10;
                continue;
            }
            a = a / 10;
            b = b / 10;
            carry = false;
        }
        if(count == 0){
            cout << "No carry operation." << endl;
        }else if(count == 1){
            cout << count << " carry operation." << endl;
        }else{
            cout << count << " carry operations." << endl;
        }
    }
    return 0;
}*/