#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a = 0, b = 0;
    int file = 0;
    while(cin >> a >> b && (a != 0 || b != 0)){
        int count = 0;
        int start = ceil(sqrt(a));
        int end = floor(sqrt(b));
        count = end - start + 1;
        cout << count << endl;
        file++;
        if(file > 201){
            break;
        }
    }
    return 0;
}
