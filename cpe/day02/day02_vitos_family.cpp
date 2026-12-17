#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int r, result = 0;
        cin >> r;

        vector<int> relatives(r);

        for(int i = 0; i < r; i++){
            cin >> relatives[i];
        }
        sort(relatives.begin(), relatives.end());

        int mid = relatives[r/2];

        for(int i = 0; i < r; i++){
            result = result + abs(mid-relatives[i]);
        }

        cout << result << endl;
    }
    return 0;
}