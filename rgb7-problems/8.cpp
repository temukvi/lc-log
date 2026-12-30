//https://www.spoj.com/RGB7/problems/RGB7008/

#include <iostream>
using namespace std;

int main() {
	
	int x;
	cin >> x;
    cout << (x % 100 - x % 10) / 10;

	return 0;
}