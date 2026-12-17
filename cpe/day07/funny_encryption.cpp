#include <iostream>
#include <cmath>
using namespace std;

int binaryCount(int n){
    int count = 0;
    while(true){
        if(n%2==1){
            count+=1;
        }
        if(n/2==0){
            break;
        }else{
            n = n/2;
        }
    }
    return count;
}

int hexCount(int n){
    int count = 0;
    while(n > 0){
        count = count + binaryCount(n%10);
        n = n / 10;
    }
    return count;
}

int main(){
    int n = 0;
    cin >> n;
    while(n--){
        int m = 0;
        cin >> m;
        cout << binaryCount(m) << " " << hexCount(m) << endl;
    }
    return 0;
}