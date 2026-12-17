#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    string a,b;
    while(cin >> a >> b){
        int freqA[26] = {0} ,freqB[26] = {0};
        for(int i=0; i<a.size(); i++){
            freqA[a[i] - 'a']++;
        }
        for(int i=0; i<b.size(); i++){
            freqB[b[i] - 'a']++;
        }
        for(int i=0; i<26; i++){
            int count = min(freqA[i],freqB[i]);
            if(count>0){
                for(int j=0; j<count; j++){
                    cout << (char)(96 + i + 1);
                }
            }
        }
        cout << "\n";
    }
    return 0;
}