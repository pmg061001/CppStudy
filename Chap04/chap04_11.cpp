#include <iostream>
#include <math.h>
using namespace std;

class Container {
	int size;
public:
	Container() { size = 10; }
	void fill(int n) { this->size = min(this->size + n, 10); }
	bool consume(int n) { if (this->size >= n) { this->size = this->size - n; return true; } return false; }
	int getSize() { return this->size; }
};

class CoffeeVendingMachine {
	Container tong[3];
	void fill() { for (int i = 0; i < 3; i++) { tong[i].fill(10); } show();}
	void getEspresso() { tong[0].consume(1); tong[0].consume(1); cout << "에스프레소 드세요" << endl;; }
	void getAmericano() { tong[0].consume(1); tong[0].consume(2); cout << "아메리카노 드세요" << endl;; }
	void getSugarCoffee() { tong[0].consume(1); tong[0].consume(2); tong[2].consume(1); cout << "설탕커피 드세요" << endl; }
	void show() { cout << "커피 " << tong[0].getSize() << ", 물 " << tong[1].getSize() << ", 설탕 "  << tong[2].getSize() << endl; }
public:
	void run() { 
		int menu;
		cout << "메뉴를 눌러주세요(1:에스프레소, 2:아메리카노, 3:설탕커피, 4:잔량보기, 5:채우기)>>"; 
		cin >> menu;
		if (menu == 1) {
			getEspresso();
		}
		else if (menu == 2) {
			getAmericano();
		}
		else if (menu == 3) {
			getSugarCoffee();
		}
		else if (menu == 4) {
			show();
		}
		else if (menu == 5) {
			fill();
		}
	}
};

int main() {
	cout << "**** 자판기를 작동합니다 ****" << endl;
	CoffeeVendingMachine vendingMachine = CoffeeVendingMachine();
	while (true) {
		vendingMachine.run();
	}
}