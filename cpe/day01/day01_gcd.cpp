#include <iostream>
#include <algorithm>
using namespace std;

int GCD(int i, int j){
    int r = 0;
    if(j>i){
        swap(i,j);
    }
    while(true){
        r = i % j;
        if(r == 0){
            return j;
        }
        i = j;
        j = r;
    }
}

int main(){
    int N = 0;
    while(cin >> N && N !=0){
        int G=0;
            for(int i=1;i<N;i++)
            for(int j=i+1;j<=N;j++)
            {
                G+=GCD(i,j);
            }
        cout << G << endl;
    }
    return 0;
}
