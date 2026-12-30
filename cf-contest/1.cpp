//https://codeforces.com/contest/2301/problem/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {4, 5, 6, 7, 9, 10, 12, 13, 14, 19};
    int erased_nums = 0;
    if (nums.size() < 2) {
        cout << erased_nums << endl;
        return 0;
    }
    for (size_t i = 1; i < nums.size(); i++) {
        int x, y;
        x = nums[0];
        y = nums[i - 1];
        if (x + y && x + x == nums[i]) {
            erased_nums++;
        }
    }
    cout << erased_nums << endl;
    return 0;
}