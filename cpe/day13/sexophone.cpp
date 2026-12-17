#include <iostream>
#include <string>
using namespace std;


int main(){
    int n;
    cin >> n;
    cin.ignore();
    int note[14][10] = {
    // 1  2  3  4  5  6  7  8  9  10
    {0, 1, 1, 1, 0, 0, 1, 1, 1, 1}, // c
    {0, 1, 1, 1, 0, 0, 1, 1, 1, 0}, // d
    {0, 1, 1, 1, 0, 0, 1, 1, 0, 0}, // e
    {0, 1, 1, 1, 0, 0, 1, 0, 0, 0}, // f
    {0, 1, 1, 1, 0, 0, 0, 0, 0, 0}, // g
    {0, 1, 1, 0, 0, 0, 0, 0, 0, 0}, // a
    {0, 1, 0, 0, 0, 0, 0, 0, 0, 0}, // b
    {0, 0, 1, 0, 0, 0, 0, 0, 0, 0}, // C
    {1, 1, 1, 1, 0, 0, 1, 1, 1, 0}, // D
    {1, 1, 1, 1, 0, 0, 1, 1, 0, 0}, // E
    {1, 1, 1, 1, 0, 0, 1, 0, 0, 0}, // F
    {1, 1, 1, 1, 0, 0, 0, 0, 0, 0}, // G
    {1, 1, 1, 0, 0, 0, 0, 0, 0, 0}, // A
    {1, 1, 0, 0, 0, 0, 0, 0, 0, 0}  // B
};
    while(n--){
        int count[10] = {0};
        int previous[10] = {0};
        string s;
        getline(cin, s);
        for(int i=0; i<s.size(); i++){
            int index = 0;
            if(s[i] >= 'c' && s[i] <= 'g'){
                index = s[i] - 'c';
            }else if(s[i] == 'a'){
                index = 5;
            }else if(s[i] == 'b'){
                index = 6;
            }else if(s[i] >= 'C' && s[i] <= 'G'){
                index = s[i] - 'C' + 7;
            }else if(s[i] == 'A'){
                index = 12;
            }else if(s[i] == 'B'){
                index = 13;
            }
            for(int j=0; j<10; j++){
                if(note[index][j] == 1 && previous[j] == 0){
                    count[j]++;
                }
            }
            for(int k=0; k<10; k++){
                previous[k] = note[index][k];
            }
        }
        for(int i=0; i<10; i++){
            cout << count[i] << " ";
        }
        cout << endl;
    }
    return 0;
}