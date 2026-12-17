#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, count = 1;
    while(cin >> n && n >= 2 && n <= 100){
        int sum[5050] = {0}, index = 0;
        vector<int> seq(n);
        bool flag = true;
        for(int i=0; i<n; i++){
            cin >> seq[i];
            if(seq[i] < 1){
                flag = false;
            }
            if(i>=1 && seq[i] <= seq[i-1]){
                flag = false;
            }
        }
        if(flag){
            for(int i=0; i<n; i++){
                for(int j=i; j<n; j++){
                    sum[index] = seq[i] + seq[j];
                    index += 1;
                }
            }

            bool is_b2 = true;
            for(int i=0; i<index-1; i++){
                for(int j=i+1; j<index; j++){
                    if(sum[i] == sum[j]){
                        is_b2 = false;
                        break;
                    }
                }
            }
            if(!is_b2){
                cout << "Case #" << count << ": It is not a B2-Sequence." << endl;
            }else{
                cout << "Case #" << count << ": It is a B2-Sequence." << endl;
            }
            cout << endl;
            count ++;
        }
    }

    return 0;
}

/* #include <iostream>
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
            for(int j=i+1; j<sum.size(); j++){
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
} */