#include <vector>
#include <iostream>
#include <utility>

std::pair<int, int> negative_stats(const std::vector<int>& nums) {
    int count = 0;
    int sum = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] < 0) {
            count++;
            sum += nums[i];
        }
    }
    return{count, sum};
}

int main() {
    std::vector<int> sample = {-1, -5, 8, 11, -3};
    std::pair<int, int> result = negative_stats(sample);
    std::cout << result.first << " " << result.second << std::endl;
    return 0;
}