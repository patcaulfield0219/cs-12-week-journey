#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        int count = 0, player = 0;
        double prob = 0, prob_first = 1;
        cin >> count >> prob >> player;
        if(prob == 0){
            cout << "0.0000" << endl;
            continue;
        }
        prob_first = pow(1-prob, player - 1) * prob;
        double ans = prob_first / (1 - pow(1-prob, count));
        cout << fixed << setprecision(4) << ans << endl;
    }
    return 0;
}
// p + (1-p)^n * p + (1-p)^2n * p + ...
// a = p, r = (1-p) ^ n