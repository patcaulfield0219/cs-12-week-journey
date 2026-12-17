#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n = 0;
    while(cin >> n){
        vector<int> numbers(n);
        int best = 0;
        for(int i=0; i<n; i++){
        cin >> numbers[i];
        }
        sort(numbers.begin(), numbers.end());
        int size = static_cast<int>(numbers.size());
        int possible = 0;
        if(size %2 != 0){
            best = numbers[size/2];
            possible = 1;
        }else{
            best = numbers[(size-1)/2];
            if(numbers[size/2] == numbers[(size-1)/2]){
                possible = 1;
            }else{
                possible = numbers[size/2] - numbers[(size-1)/2] + 1;
            }
        }
        int count = 0;
        for(int i=0; i<size; i++){
            if(numbers[i] >= numbers[(size-1)/2] && numbers[i] <= numbers[size/2]){
                count++;
            }
        }
        cout << best << " " << count << " " << possible << endl;
    }
    return 0;
}