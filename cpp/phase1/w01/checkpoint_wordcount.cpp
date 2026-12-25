#include <iostream>
#include <sstream>
#include <string>
#include <map>
using namespace std;

int main(){
    string s;
    getline(cin, s);
    stringstream ss(s);
    map <string, int> vocab;
    string word;
    while(ss >> word){
        vocab[word]++;
    }
    for(auto it = vocab.begin(); it != vocab.end(); it++){
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}

