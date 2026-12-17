#include <iostream>
#include <vector>
#include <cmath>
#include <string>
#include <sstream>
using namespace std;

int main(){
    int x = 0;
    while(cin >> x){
        cin.ignore();
        string line;
        getline(cin, line);// 把字串 變成整數進行輸入
        stringstream ss(line); //ss 可以自由宣告

        vector<int> numbers;
        int n;
        while(ss >> n){//讀整數直到無法讀
            numbers.push_back(n);
        }
        int size = numbers.size();
        int total = 0, count = 0;
        for(int i=size - 1; i>=1; i--){
            total = total + (numbers[count] * i * pow(x, i-1));
            count++;
        }
        cout << total << endl;
    }
    return 0;
}