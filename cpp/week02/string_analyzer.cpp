#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    string s;
    int count = 0, space = 0, vow = 0;
    getline(cin, s);
    cout << "Length: " << s.size() << endl;
    for(int i=0; i<s.size(); i++){
        if(s[i] =='A' || s[i] =='E' || s[i] =='I' || s[i] =='O' || s[i] =='U' || s[i] =='a' || s[i] =='e' ||s[i] =='i'||s[i] =='o'||s[i] =='u'){
            vow = vow + 1;
        }
        if(s[i] == ' '){
            space = space + 1;
            continue;
        }
        if(isalpha(static_cast<unsigned char>(s[i]))){
            count = count + 1;
        }
    }
    cout << "Letters: " << count << endl;
    cout << "Vowels: " << vow << endl;
    cout << "Spaces: " << space << endl;

    return 0;
}