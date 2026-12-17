#include <iostream>
using namespace std;

int main(){
    int n, count = 1;
    cin >> n;
    while(n--){
        int size = 0;
        char c;
        cin >> c >> c >> size;
        long long matrix[size][size];
        for(int i=0; i<size; i++){
            for(int j=0; j<size; j++){
                cin >> matrix[i][j];
            }
        }
        bool flag = true;
        for(int j=0; j<size; j++){
            if(flag == false) break;
            for(int i=0; i<size; i++){
                if(matrix[i][j] < 0){
                    flag = false;
                    break;
                }
                if(matrix[i][j] != matrix[size-i-1][size-j-1]){
                    flag = false;
                    break;
                }
            }
        }
        if(flag){
            cout << "Test #" << count << ": Symmetric."<< endl; 
        }else{
            cout << "Test #" << count << ": Non-symmetric."<< endl; 
        }
        count++;
    }
    return 0;
}
// 0 0 2 2 n-i-1 n-j-1
// 0 1 2 1
// 1 0 1 2