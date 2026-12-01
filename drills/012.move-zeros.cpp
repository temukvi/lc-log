// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     vector<int> nums = {4, 0, 5, 0, 0, 2};
//     int zero = 0;
//     int non_zero = nums.size() - 1;
    
//     while(zero < non_zero){
//         if(nums[zero] != 0){
//             int temp = nums[zero];
//             nums[zero] = nums[non_zero];
//             nums[non_zero] = temp;
//             non_zero--;
//         }
//         else {
//             zero++;
//         }
//     }
    
//     for(int i = 0; i < nums.size(); i++){
//         cout << nums[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {4, 0, 5, 0, 0, 2};
    int zero = 0;
    
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] == 0) {
            continue; 
        }
        int temp = nums[zero];
        nums[zero] = nums[i];
        nums[i] = temp;
        zero++;
    }
    
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
    return 0;
}