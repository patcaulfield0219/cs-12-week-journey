/*#include <iostream>
#include <map>
using namespace std;

int main(){
    int n = 0;
    cin >> n;
    map<int, int> nums;
    int size;
    while(n--){
        cin >> size;
        nums[size]++;
    }
    cout << nums.size() << endl;
    return 0;
}*/
#include <iostream>
#include <set>
using namespace std;

int main(){
    int n = 0;
    cin >> n;
    set<int> nums;
    int size = 0;
    while(n--){
        cin >> size;
        nums.insert(size);
    }
    cout << nums.size() << endl;
    return 0;
}