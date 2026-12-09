#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    vector<int> nums(n);
    vector<int> freq(101, 0);

    for(int i = 0; i < nums.size(); i++){
        cin >> nums[i];
        freq[nums[i]]++;
    }
    for(int i = 0; i < n; i++){
        if(freq[nums[i]] == 1){
            cout << nums[i] << endl;
            return 0;
        }
    }
    cout << -1 << endl;
    return 0;
}