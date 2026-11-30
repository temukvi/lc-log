#include <vector>
#include <iostream>
using namespace std;

int main(){
    vector<int> nums = {9, 6, 71, 9, 4, 90};
    int max = 0;
    int second_max = 0;
    for(int i = 0; i < nums.size(); i++){
        if(nums[i] > max){
            max = nums[i];
        }
    }
    for(int i = 0; i < nums.size(); i++){
        // if(nums[i] > second_max){
        //     second_max = nums[i];
        // }
        if(nums[i] > second_max && nums[i] != max){
            second_max = nums[i];
        }
    }
        cout << "Maximum number is: " << max << endl;
        cout << "Second maximum is: " << second_max << endl;
    return 0;
}