#include <iostream>
#include <vector> 
using namespace std;

int findMax(const vector<int>& scores){
    int max = scores[0];
    for(int i=1; i<scores.size(); i++){
        if(scores[i] >= max){
            max = scores[i];
        }
    }
    return max;
}

int findMin(const vector<int>& scores){
    int min = scores[0];
    for(int i=1; i<scores.size(); i++){
        if(scores[i] <= min){
            min = scores[i];
        }
    }
    return min;
}

double calculateAverage(const vector<int>& scores){
    double sum = 0;
    for(int i=0; i<scores.size(); i++){
        sum = sum + scores[i];
    }
    double avg = sum / scores.size();
    return avg;
}

int countPassed(const vector<int>& scores){
    int count = 0;
    for(int i=0; i<scores.size(); i++){
        if(scores[i] >= 60){
            count += 1;
        }
    }
    return count;
}

int main(){
    int n;
    while (cin >> n && n > 0)
    {
        vector<int> scores(n);
        for(int i=0; i<n; i++){
            cin >> scores[i];
        }

        cout << "Max score: " << findMax(scores) << endl;
        cout << "Min score: " << findMin(scores) << endl;
        cout << "Average Point: " << calculateAverage(scores) << endl;
        cout << "Pass number: " << countPassed(scores) << endl;
    }
    return 0;
    
}