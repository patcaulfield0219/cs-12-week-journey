#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a = 0, b = 0;
    while(cin >> a >> b && (a != 0 || b != 0)){
        int count = 0;
        for(int j=a; j<=b; j++){
            for(int i=1; i<=sqrt(b); i++){
                if(i * i == j){
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}
