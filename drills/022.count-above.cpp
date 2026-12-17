#include <vector>
#include <iostream>

int count_above(const std::vector<int>& nums, int threshold) {
    int count = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (threshold < nums[i]) {
            count++;
        }
    }
    return count;
}

int main() {
    std::vector<int> sample = {-1, 5, 61, 4, 0, 10};
    std::cout << count_above(sample, 5) << std::endl;
    return 0;
}