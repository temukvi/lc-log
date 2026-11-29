#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {2, 12, 52, 76, 100, 1000};
    bool sorted = true;
    for(int i = 1; i < nums.size(); i++){
        if(nums[i - 1] > nums[i]){
            sorted = false;
            cout << "Not sorted";
        break;
        }
    }
            if(sorted){
            cout << "Sorted";
        }
    cout << endl;
    return 0;
}