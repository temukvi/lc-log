#include <vector>
#include <iostream>

int count_increases(const std::vector<int>& nums) {
    int count = 0;
    for (size_t i = 1; i < nums.size(); i++) {
        int current = nums[i];
        int next = nums[i - 1];
        if (current > next ) {
            count++;
        }
    }
    return count;
}

int main() {
    std::vector<int> sample = {3, 5, 5, 2, 8, 9};
    std::cout << count_increases(sample) << std::endl;
    return 0;
}