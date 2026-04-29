#include <iostream>
using namespace std;


class ScoreCalculator {
private:
	double korean, english, math;
public:
	void readScore() {
		cout << "성적을 입력하세요.>>";
		cin >> korean >> english >> math;
	}
	double getSum() {
		return korean + english + math;
	}
	double getAverage() {
		return getSum() / 3;
	}
};

int main() {
	ScoreCalculator scoreCalc = ScoreCalculator();
	scoreCalc.readScore();
	cout << "합: " << scoreCalc.getSum() << " 평균: " << scoreCalc.getAverage();
}