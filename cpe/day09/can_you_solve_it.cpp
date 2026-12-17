#include <iostream>
#include <cmath>
using namespace std;

long long getValue(long long x, long long y){
    long long s = x + y;
    long long value = (s * (s + 1)) / 2 + (s - y);
    return value;
}

int main(){
    int n;
    cin >> n;
    int case_num = 1;
    while(n--){
        long long x1 = 0, y1 = 0, x2 = 0, y2 = 0;
        cin >> x1 >> y1 >> x2 >> y2;
        long long ans = getValue(x2,y2) - getValue(x1,y1);
        cout << "Case " << case_num << ": " << ans << endl;
        case_num++;
    }
    return 0;
}