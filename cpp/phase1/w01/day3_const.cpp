#include <iostream>
#include <vector>
using namespace std;

int findMax(const vector<int>& scores) {
    // scores[0] = 0;
    int maxScr = scores[0];
    for (int i = 1; i < (int)scores.size(); i++) {
        if (scores[i] > maxScr) {
            maxScr = scores[i];
        }
    }
    return maxScr;
}

int main() {
    vector<int> v = {5, 9, 2};
    cout << findMax(v) << endl;
    return 0;
}