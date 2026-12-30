//https://www.spoj.com/RGB7/problems/RGB7012/

#include <iostream>
using namespace std;

int main() {
	
	int x;
	cin >> x;
	cout << x / 3600 << " " << (x % 3600) / 60 << " " << x % 60;


	return 0;
}