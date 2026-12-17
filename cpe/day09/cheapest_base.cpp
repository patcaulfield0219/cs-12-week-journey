#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    int case_num = 1;
    while(n--){
        int costs[36];
        int index = 0;
        for(int i=0; i<4; i++){
            for(int j=0; j<9; j++){
                cin >> costs[index];
                index++;
            }
        }
        int count = 0;
        cin >> count;
        cout << "Case " << case_num << ":" << endl;
        while(count--){
            int number = 0, min = 9999999, min_base = 0;
            int cheap[37] = {0};
            cin >> number;
            for(int i=2; i<=36; i++){
                int n = number;
                int total = 0;
                if(n == 0){
                    total = costs[0];
                }
                while(n > 0){
                    int digit = n % i;
                    total += costs[digit];
                    n = n / i;
                }
                if(total < min){
                    min = total;
                    min_base = i;
                    for(int k=0; k<36; k++){
                        cheap[k] = 0;
                    }
                    cheap[i] = 1;
                }else if(total <= min){
                    min = total;
                    min_base = i;
                    cheap[i] = 1;
                }
            }
            cout << "Cheapest base(s) for number " << number << ": ";
            for(int i=0; i<=36; i++){
                if(cheap[i] != 0){
                    cout << i << " ";
                }
            }
            cout << "\n";
        }
        case_num++;
        if(count > 1)
        cout << endl;
    }
    return 0;
}