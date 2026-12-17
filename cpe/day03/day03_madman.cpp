#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    string code = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string s;
    while(getline(cin, s)){
        string answer="";
        for(size_t i=0; i<s.size(); i++){
        s[i] = tolower(static_cast<unsigned char>(s[i]));
        for(size_t j=2; j<code.size(); j++){
            if(s[i] == ' '){
                answer.push_back(' ');
                break;
            }
            if(s[i] == code[j]){
                answer.push_back(code[j-2]);
                break;
            }
        }
    }
    for(size_t i=0; i<answer.size(); i++){
        cout << answer[i];
    }
    cout << endl;
    }
    return 0;
}