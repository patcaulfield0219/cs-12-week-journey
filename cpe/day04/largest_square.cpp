#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        int M=0, N=0, Q=0;
        cin >> M >> N >> Q;
        char square[M][N];
        for(int i=0; i<M; i++){
            for(int j=0; j<N; j++){
                cin >> square[i][j];
            }
        }
        cout << M << " " << N << " " << Q << endl;
        for(int i=0; i<Q; i++){
            int r=0,c=0;
            cin >> r >> c;
            int d = min({r,c,M-r-1,N-c-1});//算出以中心點最大延伸範圍 提示：上下左右取最小
            while(true){
                bool flag = true;
                for(int g=r-d; g<=r+d; g++){
                    for(int j=c-d; j<=c+d; j++){
                        if(square[r][c] != square[g][j]){
                            flag = false;
                        }
                    }
                }
                if(flag == false){
                    d--;
                    continue;
                }else{
                    break;
                }
            }
            cout << d*2+1 << endl;
        }
    }
    return 0;
}