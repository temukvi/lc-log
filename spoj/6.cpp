//https://www.spoj.com/RGB7/problems/RGB7006/

#include <iostream>
using namespace std;

int main() {
	
	int x, y;
	cin >> x;
	y = (x * x * 4) - (3 * x) + 5;
	cout << y;

	return 0;
}