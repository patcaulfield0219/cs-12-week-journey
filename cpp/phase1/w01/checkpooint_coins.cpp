#include <iostream>
using namespace std;

int main(){
    int A = 0, B = 0, C = 0, X = 0;
    cin >> A >> B >> C >> X;
    int count = 0;
    for(int j=0; j<=A; j++){
        for(int q=0; q<=B; q++){
            for(int k=0; k<=C; k++){
                if(500*j + 100*q + 50*k == X){
                    count++;
                }
            }
        }
    }
    cout << count << endl;
    return 0;
}