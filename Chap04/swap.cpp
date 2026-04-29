#include <iostream>
using namespace std;

void swap(int &a, int &b) {
	int tmp;

	tmp = a*2;
	a = b*2;
	b = tmp;
}
int main() {
	int m = 2, n = 9;
	swap(m, n);
	cout << m << ' ' << n;
}