#include <iostream>
using namespace std;

int main(){
    int n;
    while(cin >> n && n >= 1 && n <= 200){
        int drink = n, empty = n;
        while(empty >= 3){
            drink = drink + (empty/3);
            empty = empty/3 + empty%3;
        }
        drink = drink + empty/2;//最後剩兩空瓶再去借
        cout << drink << endl;
        return 0;
    }
}