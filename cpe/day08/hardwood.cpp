#include <iostream>
#include <map>
#include <string>
#include <iomanip>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();
    cin.ignore();
    while(n--){
        string name;
        map<string, int> trees;
        int total = 0;
        while(getline(cin, name) && name != ""){
            trees[name]++;
            total++;
        }

        for(auto it = trees.begin(); it != trees.end(); it++){
            cout << it->first << " " 
            << fixed << setprecision(4) 
            << (double)it->second / total * 100 << endl;
        }
        cout << "\n";
    }
    return 0;
}
