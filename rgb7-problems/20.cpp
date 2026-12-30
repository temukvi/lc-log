https://www.spoj.com/RGB7/problems/RGB7102/

#include <iostream>
using namespace std;

int main() {
	
	int x, y;
	cin >> x >> y;
	if (x > y) {
		cout << y;
	}
	else {
		cout << x;
	}

	return 0;
}