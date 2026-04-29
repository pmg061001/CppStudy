#include <iostream>
using namespace std;

class Bubble {
private:
	int radius;
public:
	Bubble(int radius) {
		this->radius = radius;
	}
	int getBubble() {
		return radius;
	}

	void setBubble(int radius) {
		this->radius = radius;
	}
};

void addBubble(Bubble& c, Bubble& a, Bubble& b) {
	c.setBubble(c.getBubble() + a.getBubble() + b.getBubble());
}
int main() {
	Bubble a(5), b(10), c(130);
	addBubble(c, a, b);
	cout << "버블 c의 반지름 " << c.getBubble() << endl;
}