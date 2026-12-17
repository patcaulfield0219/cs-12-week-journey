#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    string s;
    vector<string> lines;

    while(getline(cin, s)){
        lines.push_back(s);
    }

    int columns = 0;
    for(int i=0; i<lines.size(); i++){
        if(lines[i].size() >= columns){
            columns = lines[i].size();
        }
    }

    for(int i=0; i<columns; i++){
        for(int j=lines.size()-1; j>=0; j--){
            if(i < lines[j].size()){
                cout << lines[j][i];
            }else{
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}