#include <vector>
#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> a(n), b(n);
    vector<int> freq(101, 0);
    for(int i = 0; i < n; i++){
        cin >> a[i];
        freq[a[i]]++;
    }
    for(int i = 0; i < n; i++){
        cin >> b[i];
        freq[b[i]]--;
    }
    for (int v = 0; v <= 100; v++){
        if(freq[v] != 0){
            cout << "NO\n";
            return 0;
        }
    }
    cout << "YES\n";
    return 0;
}