#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int m = 0, n = 0;
    int field_num = 0;
    while(cin >> m >> n && (m != 0 || n != 0)){
        field_num ++;
        char field[101][101] = {0};
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                cin >> field[i][j];
            }
        }
        char sweep[101][101] = {0};
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(field[i][j] == '*'){
                    sweep[i][j] = '*';
                }
                if(field[i][j] == '.'){
                    int count = 0;
                    for(int ni=i-1; ni<=i+1; ni++){
                        for(int nj=j-1; nj<=j+1; nj++){
                            if (ni >= 0 && ni < m && nj >= 0 && nj < n){
                                if(field[ni][nj] == '*'){
                                    count++;
                                }
                            }
                        }
                    }
                    sweep[i][j] = count + '0';
                }
            }
        }
        if (field_num > 1) {
            cout << "\n";
        }
        cout << "Field #" << field_num << ":\n";
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout << sweep[i][j];
            }
            cout << "\n";
        }
    }
    return 0;
}