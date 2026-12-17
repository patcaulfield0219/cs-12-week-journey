#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();
    int alphabet[26] = {0};
    int order[26] = {0};
    for(int i=0; i<26; i++){
        order[i] = i;
    }
    while(n--){
        string s;
        getline(cin, s);
        for(int i=0; i<s.size(); i++){
            if(isalpha(static_cast<unsigned char>(s[i]))){
                int index = 0;
                index = tolower(static_cast<unsigned char>(s[i])) - 'a';
                alphabet[index] += 1;
            }
        }
    }
    for(int i=0; i<25; i++){
        for(int j=i+1; j<26; j++){
            if(alphabet[order[i]] >= alphabet[order[j]]){
                swap(order[i], order[j]);
            }
        }
    }
    for(int i=25; i>=0; i--){
        char letter = 'A' + order[i];
        int freq = alphabet[order[i]];
        if(freq > 0){
            cout << letter << " " << freq << endl;
        }
    }
    return 0;
}
/*#include <iostream>
#include <iomanip>
#include <map>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();
    int index[26] = {0};
    for(int i=0; i<26; i++){
        index[i] = i;
    }
    int alphabet[26] = {0};
    while(n--){
        string s;
        getline(cin, s);
        for(int i=0; i<s.size(); i++){
            s[i] = toupper(static_cast<unsigned char> (s[i]));
            if(isalpha(static_cast<unsigned char>(s[i]))){
                int order = s[i] - 'A';
                alphabet[order]++;
            }
        }
    }
    for(int i=0; i<25; i++){
        for(int j=i+1; j<26; j++){
            if(alphabet[index[i]] < alphabet[index[j]]){
                swap(index[i], index[j]);
            }
            if(alphabet[index[i]] == alphabet[index[j]]){
                if(index[i] > index[j]){
                    swap(index[i], index[j]);
                }
            }
        }
    }
    for(int i=0; i<26; i++){
        if(alphabet[index[i]] > 0){
            char ch = 'A' + index[i];
            cout << ch << " " << alphabet[index[i]] << endl;
        }
    }
    return 0;
}*/