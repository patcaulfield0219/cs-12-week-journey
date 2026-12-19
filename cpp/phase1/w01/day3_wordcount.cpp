#include <string>
#include <iostream>
#include <sstream>
#include <map>
using namespace std;

int main(){
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    map<string, int> vocab;
    while(ss >> word){
        vocab[word]++;
    }
    for(auto it = vocab.begin(); it != vocab.end(); it++){
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}