#include <iostream>
using namespace std;

class Student {
private:
	double kor;
	double eng;
	double math;
public:
	double getSum() {
		return kor + eng + math;
	}

	double getAvg() {
		return (kor + eng + math) / 3;
	}
};
int main() {

}