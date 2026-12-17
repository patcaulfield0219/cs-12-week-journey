#include <iostream>
using namespace std;

int main(){
    int n = 0, count = 1;
    cin >> n;
    while(n--){
        int a = 0, b = 0;
        cin >> a;
        cin.ignore();
        cin >> b;
        int total = 0;
        for(int i=a; i<=b; i++){
            if(i%2==1){
                total += i;
            }
        }
        cout << "Case " << count << ": " << total << endl;
        count++;
    }
    return 0;
}