//https://www.spoj.com/RGB7/problems/RGB7101/

#include <iostream>
using namespace std;

int main() {
	
	int x, y;
	cin >> x >> y;
	if (x > y) {
		cout << x;
	}
	else {
		cout << y;
	}

	return 0;
}