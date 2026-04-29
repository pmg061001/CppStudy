#include <iostream>
#include <string>

using namespace std;

int main() {
	string line;
	string dest;

	cout << "텍스트 입력>>";
	getline(cin, line, '\n');

	bool isSpaceAdded = false;
	for (int i = 0; i < line.size(); i++) {
		if (isSpaceAdded && line[i] == ' ') {
			continue;
		}
		
		if (line[i] == ' ') {
			isSpaceAdded = true;
		}
		else {
			isSpaceAdded = false;
		}

		dest.append(1, line[i]);
	}

	cout << dest << endl;
}