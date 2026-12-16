#include <iostream>
#include <vector>
#include <utility>

std::pair<int, int> even_stats(const std::vector<int>& nums) {
    int count = 0;
    int total = 0;
    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] % 2 == 0) {
            count++;
            total += nums[i];
        }
    } 
    return{count, total};
}

int main() {
    std::vector<int> samples = {4, 6, -1, 10, 8, 7, 3};
    std::pair<int, int> result = even_stats(samples);

    std::cout << result.first << " " << result.second << std::endl;
    return 0;
}