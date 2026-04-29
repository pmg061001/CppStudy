#include <iostream>
#include <string>
#include <cctype>

using namespace std;

class Histogram {
private:
    int count = 0;
    string sentence;
    int counts[26] = { 0 };
public:
    Histogram(string sentence) {
        this->sentence = sentence;
    }

    void add(string sentence) {

        for (char c : sentence) {
            addc(c);
        }
    }

    void addc(char c) {
        if (isalpha(c)) {
            count++;
            counts[tolower(c) - 'a']++;

        }
        this->sentence += c;
    }


    void draw() {
        cout << sentence << endl << endl;
        cout << "총 알파벳 수 " << count << endl << endl;

        // 히스토그램 출력
        for (int i = 0; i < 26; i++) {
            char alphabet = 'a' + i;
            cout << alphabet << " (" << counts[i] << ") : ";
            for (int j = 0; j < counts[i]; j++) {
                cout << '*';
            }
            cout << endl;
        }
    }
};
int main() {
    Histogram histo("You fill up my senses, like a night in a forest\n");
    histo.add("Like the mountains in springtime, like a walk in the rain\n");
    histo.addc('-');
    histo.add("Annie's Song by John Denver");
    histo.draw();
}