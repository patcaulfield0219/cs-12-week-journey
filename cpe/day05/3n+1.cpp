#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int a=0, b=0;
    while(cin >> a >> b){
        int max = 0;
        bool flag = false;
        if(a > b){
            flag = true;
            swap(a,b);
        }
        for(int i=a; i<=b; i++){
            int cycle = 1;
            int temp = i;
            if(temp == 1){
                max = 1;
                continue;
            }
            while(true){
                if(temp%2==1){
                    temp = 3*temp + 1;
                }else if(temp%2==0){
                    temp = temp/2;
                }
                if(temp == 1){
                    cycle++;
                    break;
                }
                cycle++;
            }
            if(cycle >= max){
                max = cycle;
            }
        }
        if(flag == false){
            cout << a << " " << b << " " << max << endl;
        }else{
            cout << b << " " << a << " " << max << endl;
        }
    }
    return 0;
}