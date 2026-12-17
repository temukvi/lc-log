#include <vector>
#include <iostream>

int count_in_range(const std::vector<int>& nums, int low, int high) {
    int count = 0;
    for(size_t i = 0; i < nums.size(); i++) {
        if (nums[i] > low && nums[i] < high) {
            count++;
        }
    }
    return count;
}

int main() {
    std::vector<int> sample = {1, 4, 7, 10, 15};
    std::cout << count_in_range(sample, 4, 12) << std::endl;
    return 0;
}