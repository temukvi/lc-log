#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {4, 0, 5, 0, 0, 2};
    int zero = 0;
    int non_zero = nums.size() - 1;
    while(zero < non_zero){
        int temp = nums[zero];
        if(nums[zero] == 0){
            nums[zero] = nums[non_zero];
            nums[non_zero] = temp;
            non_zero--;
        }
        else {
            zero++;
        }
    }
    for(int i = 0; i < nums.size(); i++){
        int output = nums[i];
        cout << output << " ";
    }
    cout << endl;
    return 0;
}