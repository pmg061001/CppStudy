#include <iostream>
using namespace std;

class Grade {
public:
	double kor;
	double eng;
	double math;

	Grade(double kor, double eng, double math) {
		this->kor = kor;
		this->eng = eng;
		this->math = math;
	}
};

double calTotal(Grade grade) {
	return grade.kor + grade.eng + grade.math;
}

double calAvg(Grade grade) {
	return calTotal(grade)/3;
}

int main() {
	Grade gg = Grade(100, 100, 100);
	
	cout << calTotal(gg) << endl;
	cout << calAvg(gg) << endl;
}