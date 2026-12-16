#include <vector>
#include <iostream>

int sum_positives(const std::vector<int>& nums) {
    int count = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] > 0) {
            count += nums[i];
        }
    }
    return count;
}

int main() {
    std::vector<int> sample = {3, -2, 7, 0, -5, 4};
    std::cout << sum_positives(sample) << std::endl;
    return 0;
}