#include <iostream>
using namespace std;

class Book {
	string title;
	int price;
public:
	Book() { title = "", price = 0; }
	void set(string title, int price) { this->title = title, this->price = price; }
	
	string getTitle() { return title; }
	int getPrice() { return price;  }
};

class Library {
	string name;
	Book* p;
	int size;
	int next = 0;
public:
	Library(string name, int size) { this->name = name; this->size = size; this->p = new Book[size]; }
	~Library() { delete[]p; }
	void add(string name, int price) { p[next].set(name, price); next++; }
	void show() { 
		cout << name << "에 입고된 책은 다음 3권입니다." << endl;  
		for (int i = 0; i < size; i++) {
			if (p[i].getTitle() != "") {
				cout << "[" << p[i].getTitle() << "]" << "  ";
			}
		}
		cout << endl;
	}

	Book* mostExpensive() {
		Book b = Book();
		Book* expensiveBook = &b;

		for (int i = 0; i < size; i++) {
			if (p[i].getPrice() > expensiveBook->getPrice()) {
				expensiveBook = &p[i];
			}
		}

		return expensiveBook;
	}
};

int main() {
	Library* lib = new Library("한국도서관", 10);
	lib->add("명품 C++", 30000);
	lib->add("라즈베리파이", 34000);
	lib->add("HTML5", 33000);
	lib->show();
	Book* b = lib->mostExpensive();
	cout << "가장 비싼 책:" << b->getTitle() << "," << b->getPrice() << endl;
	delete lib;
}