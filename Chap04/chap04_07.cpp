#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
	string front[8] = { "뛰어난", "사랑스러운", "까불까불", "씩씩한", "용감한", "소심한", "멋진", "대담한" };
	string back[10] = { "호랑이", "장미", "고양이", "나팔꽃", "강아지", "하마", "토끼", "여우", "사자", "고슴도치"};
	
	srand((unsigned)time(0));

	string input;

	while (true) {
		cout << "사용자 ID 생성 (yes/no)>>";
		cin >> input;

		if (input != "yes") {
			break;
		}

		int idxFront = rand() % 8;
		int idxBack = rand() % 10;

		cout << front[idxFront] << " " << back[idxBack] << endl;
	}
}