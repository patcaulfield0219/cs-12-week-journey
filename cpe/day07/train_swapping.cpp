#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        int k;
        cin >> k;
        if(k == 0){
            cout << "Optimal train swapping takes 0 swaps." << endl;
            continue;
        }
        vector<int> train(k);
        for(int i=0; i<k; i++){
            cin >> train[i];
        }
        int swap = 0;
        for(int i=0; i<k-1; i++){
            for(int j=i+1; j<k; j++){
                if(train[i] >= train[j]){
                    int temp = train[i];
                    train[i] = train[j];
                    train[j] = temp;
                    swap++;
                }
            }
        }
        cout << "Optimal train swapping takes " << swap << " swaps." << endl;
    }
    return 0;
}