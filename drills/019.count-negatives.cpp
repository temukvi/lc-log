#include <vector>
#include <iostream>

int count_negatives(const std::vector<int>& nums) {
    int count = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] < 0) {
            count++;
        }
    }
    return count;
}

int main() {
    std::vector<int> sample = {-1, 5, 4, 0, 11, -5};
    std::cout << count_negatives(sample) << std::endl;
}