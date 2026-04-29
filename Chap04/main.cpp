#include <iostream>

using namespace std;

int main() {
	int x;
	x = 100;

	int* p;
	p = &x;

	int y;
	y = *p;

	cout << x << endl;
	cout << &x << endl;
	cout << p << endl;
	cout << *p << endl;
	cout << y << endl;
}