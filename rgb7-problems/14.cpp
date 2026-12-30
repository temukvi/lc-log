//https://www.spoj.com/RGB7/problems/RGB7014/

#include <iostream>
using namespace std;

int main() {
	
	int x, y, z;
	cin >> x >> y >> z;
	cout << (x * 3600) + (y * 60) + z;

	return 0;
}