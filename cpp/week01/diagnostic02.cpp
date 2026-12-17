#include <iostream> 
#include <cmath>
using namespace std;

bool is_Prime(int a){
    if(a <= 1){
    return false;
}
    for(int i=2; i<=sqrt(a); i++){
        if(a % i ==0){
            return false; //return 後不需要再加上break
        }
    }
    return true;
}

int main(){
    int k;
    cin >> k;
    if(is_Prime(k)){
        cout << k << " is a Prime Number.";
    }else{
        cout << k << " is not a Prime Number.";
    }
    return 0;
}