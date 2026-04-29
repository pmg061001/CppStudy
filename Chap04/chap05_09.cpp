#include <iostream>
using namespace std;

class MyStack {
	int p[10];
	int tos = 0;
public:
	MyStack() {

	}
	bool push(int n) {
		if (tos >= 10) {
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
	MyStack st;
	for (int i = 0; i < 11; i++) {
		if (st.push(i)) cout << i << ' ';
		else cout << endl << i + 1 << "번쨰 푸시 실패! 스택 차 있음" << endl;
	}
	int n;
	for (int i = 0; i < 11; i++) {
		if (st.pop(n)) cout << n << ' ';
		else cout << endl << i + 1 << "번째 팝 실패! 스택이 비어 있음" << endl;
	}
}