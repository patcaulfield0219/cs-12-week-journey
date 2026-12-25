#include <iostream>
#include <sstream>
#include <string>
#include <map>
using namespace std;

/*class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map <int, int> seen;
        for(int i=0; i<(int)nums.size(); i++){
            int need = target - nums[i];
            if(seen.count(need)){
                return {seen[need], i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};*/