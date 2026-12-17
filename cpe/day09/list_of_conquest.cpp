#include <iostream>
#include <string>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();

    map<string, int> country;
    string nation, name;
    
    for(int i=0; i<n; i++){
        cin >> nation; //沒有getline 空格後就能直接輸入名字
        getline(cin, name);//有getline 包含空格的名字能直接輸入
        country[nation]++;
    }

    for(auto it = country.begin(); it != country.end(); it++){
        cout << it->first << " " << it->second << endl;
    }

    return 0;
}