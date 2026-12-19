/*#include <iostream>
using namespace std;

int sumArray(int* arr, int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += *arr;
        arr++;
    }
    return sum;
}

int main(){
    int arr[4] = {10, 20, 30, 40};
    int* p = arr;
    cout << sumArray(p, 4) << endl;
} */
#include <iostream>
using namespace std;

int sumArray(int* arr, int n) {
    cout << "函式內 sizeof(arr): " << sizeof(arr) << endl;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *arr;
        arr++;
    }
    return sum;
}

int main() {
    int arr[4] = {10, 20, 30, 40};
    int* p = arr;

    cout << "main 內 sizeof(arr): " << sizeof(arr) << endl;
    cout << "呼叫前 *p: " << *p << endl;
    cout << sumArray(p, 4) << endl;
    cout << "呼叫後 *p: " << *p << endl;
    return 0;
}