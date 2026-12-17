#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, count = 1;
    while(cin >> n){
        vector<int> seq(n);
        vector<int> sum;
        for(int i=0; i<n; i++){
            cin >> seq[i];
        }
        for(int i=0; i<n; i++){
            for(int j=i; j<n; j++){
                sum.push_back(seq[i] + seq[j]);
            }
        }
        bool flag = true;
        for(int i=0; i<sum.size(); i++){
            if(flag == false){
                break;
            }
            for(int j=i; j<sum.size(); j++){
                if(sum[i] == sum[j]){
                    flag = false;
                    break;
                }
            }
        }
        if(flag){
            cout << "Case #" << count << ": It is a B2-Sequence." << endl;
        }else{
            cout << "Case #" << count << ": It is not a B2-Sequence." << endl;
        }
        count++;
    }
    return 0;
}