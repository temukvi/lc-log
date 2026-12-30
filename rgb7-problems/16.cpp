//https://www.spoj.com/RGB7/problems/RGB7016/

#include <iostream>
using namespace std;

int main() {
	
	int x, y;
	cin >> x >> y;
	if (x < 0) {
		cout << y;
	}
	else {
		cout << x * 24 + y;
	}
	return 0;
}