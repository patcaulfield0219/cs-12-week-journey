#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    int count = 1;
    while(getline(cin , s)){
        for(int i=0; i<s.size(); i++){
            if(s[i] == '"' && count%2 == 1){
                cout << "``";
                count++;
            }else if(s[i] == '"' && count%2 == 0){
                cout << "''";
                count++;
            }else{
                cout << s[i];
            }
        }
        cout << "\n";
    }
    return 0;
}