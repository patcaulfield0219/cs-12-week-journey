#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

int main(){
    double dis = 0, angle = 0;
    double pi = acos(-1.0);
    string s;
    while(cin >> dis >> angle >> s){
        if(s == "min"){
            angle = angle/60;
        }
        double radian = angle * pi / 180;
        double arc = (dis + 6440) * radian;
        double chrod = 2 * (dis + 6440) * sin(radian/2);
        cout << fixed << setprecision(6) << arc << " " << chrod << endl;
    }
    return 0;
}
//degree = minutes / 60
//pi = acos(-1.0)
//arc = r * radian
//chrod = 2 * r * sin(radian/2)