#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    cin >> n;

    int monthDays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    string week[7] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    
    while(n--){
        int m = 0, d = 0;
        cin >> m >> d;
        int days = 0;
        for(int i=0; i<m-1; i++){
            days = days + monthDays[i];
        }
        days = days + d;
        cout << week[(days-1)%7] << endl;
    }
    return 0;
}
// 1/1 Saturday