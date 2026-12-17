#include <iostream>
#include <string>
using namespace std;

int calcDegree(int sum){
    int degree = 0;
    while(true){
        int total = 0;
        while(sum > 0){
        total = total + sum%10;
        sum = sum / 10;
    }
    if(total == 9){
        return 1 + degree;
    }
    degree += 1;
    sum = total;
    } 
}

int is9multiple(const string& s){
    int sum = 0;
    for(char c : s){
        sum += c - '0';
    }
    if(sum % 9 != 0){
        return 0;
    }
    if(sum == 9){
        return 1;
    }
    return 1 + calcDegree(sum);
}
int main(){
    string s;
    while(cin >> s && s != "0"){
        if(is9multiple(s) == 0){
            cout << s << " is not a multiple of 9." << endl;
        }else{
            cout << s << " is a multiple of 9 and has 9-degree " << is9multiple(s) << "." << endl;
        }
    }
    return 0;
}