#include <iostream>
using namespace std;

class MyStack {
	int* p;
	int size = 0;
	int tos = 0;
public:
	MyStack() {
		this->size = 10;
		p = new int[this->size];
	}
	MyStack(int size) {
		this->size = size;
		p = new int[this->size];
	}
	MyStack(const MyStack& src) {
		this->size = src.size;
		this->tos = src.tos;
		this->p = new int[this->size];

		for (int i = 0; i < src.tos; i++) {
			this->p[i] = src.p[i];
		}
	}
	~MyStack() {
		delete[] p;
	}

	bool push(int n) {
		if (tos >= size) {
			return false;
		}
		else {
			p[tos] = n;
			tos++;
			return true;
		}
	}
	bool pop(int& n) {
		if (tos > 0) {
			n = p[tos - 1];
			tos--;
			return true;
		}
		else {
			return false;
		}
	}
};

int main() {
	MyStack a(10);
	a.push(10); a.push(20);

	MyStack b = a;
	b.push(30);

	int n;
	a.pop(n);
	cout << "스택 a에서 팝한 값 " << n << endl;
	b.pop(n);
	cout << "스택 b에서 팝한 값 " << n << endl;
}