#include <iostream>
using namespace std;

int main() {
	double* temp = new double[5];
	double avgTmp = 0;
	double sum = 0;
	
	cout << "온도 5개 입력>>";
	
	//	5번 반복해서 값을 temp[i]에 저장
	for (int i = 0; i < 5; i++) {
		cin >> temp[i];
	}

	//	5개의 온도의 합을 더함
	for (int i = 0; i < 5; i++) {
		sum += temp[i];
	}

	//	5로 나누면 평균
	avgTmp = sum / 5;

	cout << "평균은 " << avgTmp << endl;
}