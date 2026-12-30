//https://www.spoj.com/RGB7/problems/RGB7010/

#include <iostream>
using namespace std;

int main() {
	
	int x;
    cin >> x;
    int f = x % 10;
    int s = (x - f) / 100;
    int t = (x - f) / 10 % 10;
    cout << f + s + t;

	return 0;
}