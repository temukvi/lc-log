//https://leetcode.com/problems/max-consecutive-ones/

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int best = 0;
        for (size_t i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                count++;
                if (count > best) {
                    best = count;
                }
            } else {
                count = 0;
            }
        }
        return best;
    }
};