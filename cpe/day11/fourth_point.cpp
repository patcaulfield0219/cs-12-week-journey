#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    double x1,x2,x3,x4,x5,x6,x7,x8;
    while(cin >> x1>>x2>>x3>>x4>>x5>>x6>>x7>>x8){
        double a = 0, b = 0;
        if(x1 == x5 && x2 == x6){
            a = x3 + (x7-x1);
            b = x4 + (x8-x2);
        }else if(x1 == x7 && x2 == x8){
            a = x3 + (x5 - x1);
            b = x4 + (x6 - x2);
        }else if(x3 == x5 && x4 == x6){
            a = x1 + (x7 - x3);
            b = x2 + (x8 - x4);
        }else if(x3 == x7 && x4 == x8){
            a = x1 + (x5 - x3);
            b = x2 + (x6 - x4);
        }
        cout << fixed << setprecision(3) << a << " " << b << endl;
    }
    return 0;
}