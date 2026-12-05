#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {10, 20, 30, 99};
    for(int i = 0; i < nums.size(); i++){
        int j = nums[i];
        cout << "index " << i << " " << "is: " << j << endl;
    } 
    cout << "";
    return 0;
}