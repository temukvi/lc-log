#include <vector>
#include <iostream>

int count_evens(const std::vector<int>& nums) {
    int total = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] % 2 == 0) {
            total++;
        }
    }
        return total;
}

int main() {
    std::vector<int> samples = {2, 5, -1, 3, 5, 10, 12};
    std::cout << count_evens(samples) << std::endl;
    return 0;
}