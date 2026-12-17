#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    while(cin >> n && n != 0){
        int top = 1;
        int bottom = 6;
        int north = 2;
        int south = 5;
        int west = 3;
        int east = 4;
        while(n--){
            string s;
            cin >> s;
            if(s == "north"){
                int temp = 0;
                temp = top;
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            }
            if(s == "south"){
                int temp = 0;
                temp = top;
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            }
            if(s == "east"){
                int temp = 0;
                temp = top;
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            }
            if(s == "west"){
                int temp = 0;
                temp = top;
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            }
        }
        cout << top << endl;
    }
    return 0;
}