// https://leetcode.com/problems/running-sum-of-1d-array/description/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {1,2,3,4};
    int total = 0;
    int output = 0;
    for(int i = 0; i < nums.size(); i++){
        total += nums[i];
        cout << output + total << " ";
    }

    cout << endl;
    return 0;
}

class Solution {
public:
    vector<int> runningSum(vector<int>& nums){
        vector<int> result(nums.size());
        int total = 0;
        for(int i = 0; i < nums.size(); i++){
            total += nums[i];
            result[i] = total;
        }
        return result;
    }
};   