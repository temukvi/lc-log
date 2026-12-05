#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {10, 20, 30, 40, 50};
    int first = nums.size();
    int next = nums.size() - 1;
    while(first < next){
        int temp = nums[first];
        nums[first] = nums[next];
        nums[next] = temp;
    }
    
    for(int i = 0; i < nums.size(); i++){
        cout << nums[i] << " ";
    }

    cout << endl;
    return 0;
}