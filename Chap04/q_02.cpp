#include <iostream>
#include<math.h>

using namespace std;


class ScoreCalculator {
private:
	double *korean, *english, *math, *sum, *avg;
	double km, em, mm;
	int num;
public:
	ScoreCalculator(int num) {
		this->num = num;
		korean = new double[num];
		english = new double[num];
		math = new double[num];
		sum = new double[num];
		avg = new double[num];

	}
	void readScore() {
		for (int i = 0; i < num; i++) {
			cout << "학생 " << i + 1 << "의 성적을 입력하세요.>>";
			cin >> korean[i];
			cin >> english[i];
			cin >> math[i];
		}
	}
	void getSum() {
		for (int i = 0; i < num; i++) {
			sum[i] = korean[i] + english[i] + math[i];
		}

		for (int i = 0; i < num; i++) {
			cout << "학생" << i + 1 << "의 성적 합: " << sum[i] << endl;
		}
	}
	void getAveragePerStudent() {
		for (int i = 0; i < num; i++) {
			avg[i] = sum[i] / 3;
		}

		for (int i = 0; i < num; i++) {
			cout << "학생" << i + 1 << "의 성적 평균: " << avg[i] << endl;
		}
	}
	void getAveragePerMajor() {
		double sumK = 0;
		double sumE = 0;
		double sumM = 0;

		for (int i = 0; i < num; i++) {
			sumK += korean[i];
			sumE += english[i];
			sumM += math[i];
		}

		km = sumK / num;
		em = sumE / num;
		mm = sumM / num;

		cout << "국평: " << km << " 영평: " << em << " 수평: " << mm << endl;
	}

	void getSD() {
		double squareSumK = 0;
		double squareSumE = 0;
		double squareSumM = 0;

		for (int i = 0; i < num; i++) {
			squareSumK += (korean[i] - km) * (korean[i] - km);
			squareSumE += (korean[i] - em) * (korean[i] - em);
			squareSumM += (korean[i] - mm) * (korean[i] - mm);
		}

		cout << "국어 표준편차 >>" << sqrt(squareSumK / (num - 1)) << endl;
		cout << "영어 표준편차 >>" << sqrt(squareSumE / (num - 1)) << endl;
		cout << "수학 표준편차 >>" << sqrt(squareSumM / (num - 1)) << endl;
	}
};

int main() {
	ScoreCalculator scoreCalc = ScoreCalculator(3);
	scoreCalc.readScore();
	scoreCalc.getSum();
	scoreCalc.getAveragePerStudent();
	scoreCalc.getAveragePerMajor();
	scoreCalc.getSD();
}