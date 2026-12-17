#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    string s;
    while(getline(cin, s)){
        int freq[128] = {0};
        for(int i=0; i<s.size(); i++){
            freq[(int)s[i]]++;
        }
        int ascii[128];
        for(int i=0; i<128; i++){
            ascii[i] = i;
        }
        for(int i=0; i<127; i++){
            for(int j=i+1; j<128; j++){
                if(freq[ascii[i]] >= freq[ascii[j]]){
                    swap(ascii[i],ascii[j]);
                }
            }
        }
        for(int i=0; i<128; i++){
            if(freq[ascii[i]] > 0){
                cout << ascii[i] << " " << freq[ascii[i]] << endl;
            }
        }
        cout << endl;
    }
}