#include <iostream>
using namespace std;

int main(){
    int n, target = 5, count = 0;
    cin >> n;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        if(target == x){
            count++;
        }
    }
    cout << count << endl;
    return 0;
}