#include <iostream> 
#include <vector>
#include <cmath>
using namespace std;

int findMax(int arr[], int n){
    int max = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i] >= max){
            max = arr[i];
        }
    }
    return max;
}

int findMin(int arr[], int n){
    int min = arr[0];
    for(int i=1; i<n; i++){
        if(arr[i] <= min){
            min = arr[i];
        }
    }
    return min;
}

int main(){
    int n=0,sum=0;
    while(cin >> n && n > 0){
        int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
        sum = sum + arr[i];
    }
    double avg = static_cast<double>(sum) / n;
    cout << "Maximum: " << findMax(arr,n) << endl;
    cout << "Minimum: " << findMin(arr,n) << endl;
    cout << "Average: " << avg;
 }
    
    return 0;
}