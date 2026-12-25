#include <iostream>
using namespace std;

void pushBack(int*& arr, int& size, int& capacity, int value){
    if(size == capacity){
        int *arr1 = nullptr;
        int new_capacity;
        if(capacity == 0){
            new_capacity = 1;
            arr1 = new int[new_capacity];

        }else{
            new_capacity = capacity * 2;
            arr1 = new int[new_capacity];
        }
        for(int i=0; i<size; i++){
            arr1[i] = arr[i];
        }
        delete[] arr;
        arr = arr1;
        capacity = new_capacity;
    }
    arr[size] = value;
    size += 1;
}

int main(){
    int* arr = nullptr;
    int size = 0, capacity = 0;
    for(int i=1; i<=10; i++){
        pushBack(arr, size, capacity, i);
        cout << size << " " << capacity << endl;
    }
    for(int i=0; i<size; i++){
        cout << arr[i] << endl;
    }
    delete[] arr;
    return 0;
}