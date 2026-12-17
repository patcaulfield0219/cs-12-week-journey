#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
#include <map>
#include <string>
#include <vector>
using namespace std;

int main(){
    double s, a;
    string s1;
    while(cin >> s >> a >> s1){
        if(s1 == "min"){
            a = a / 60;
        }
        a = fmod(a, 360);
        if(a > 180){
            a = 360 - a;
        }
        double pi = acos(-1.0);
        double radian = a * pi / 180;
        double r = 6440 + s;
        
        double arc = r * radian;
        double chord = 2 * r * sin(radian / 2);
        cout << fixed << setprecision(6) << arc << " " << chord << endl;
    }

    return 0;
}
