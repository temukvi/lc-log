//https://www.spoj.com/RGB7/problems/RGB7009/

#include <iostream>
using namespace std;

int main() {
	
	int x;
	cin >> x;
    int f = x % 10;
    int s = (x - f) / 10;
    cout << f * s;

	return 0;
}