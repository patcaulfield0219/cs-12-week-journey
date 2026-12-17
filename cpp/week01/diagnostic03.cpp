#include <iostream> 
#include <vector>
#include <cmath>
using namespace std;

int findMax(const vector<int>& arr){
    int max = arr[0];
    for(int i=1; i<arr.size(); i++){
        if(arr[i] >= max){
            max = arr[i];
        }
    }
    return max;
}

int findMin(const vector<int>& arr){
    int min = arr[0];
    for(int i=1; i<arr.size(); i++){
        if(arr[i] <= min){
            min = arr[i];
        }
    }
    return min;
}

int main(){
    int n=0;
    while(cin >> n && n > 0){
        vector<int> arr(n);
        int sum = 0;
    for(int i=0; i<n; i++){
        cin >> arr[i];
        sum = sum + arr[i];
    }
    double avg = static_cast<double>(sum) / n;
    cout << "Maximum: " << findMax(arr) << endl;
    cout << "Minimum: " << findMin(arr) << endl;
    cout << "Average: " << avg << endl;
 }
    
    return 0;
}