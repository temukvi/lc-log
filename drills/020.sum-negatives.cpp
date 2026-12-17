#include <vector>
#include <iostream>

int sum_negatives(const std::vector<int>& nums) {
    int sum = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] < 0) {
            sum += nums[i];
        }
    }
    return sum;
}

int main() {
    std::vector<int> sample = {-1, -4, 6, -2, -10, 0, 7};
    std::cout << sum_negatives(sample) << std::endl;
    return 0;
}