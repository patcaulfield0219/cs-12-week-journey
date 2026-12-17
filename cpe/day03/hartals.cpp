#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        int days = 0;
        cin >> days;
        int parties = 0;
        cin >> parties;
        int count = 0;
        int hartals[3700] = {0};
        for(int i=0; i<parties; i++){
            int h = 0;
            cin >> h;
            for(int j=1; j<=days; j++){//for(int j=h; j<=days; j+=h) 更好的寫法
                if(j%h == 0 && j%7!=0 && j%7 !=6 && hartals[j] != 1){
                    hartals[j] = 1;
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}