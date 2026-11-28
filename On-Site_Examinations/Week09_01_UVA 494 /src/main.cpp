#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string line;

    while (getline(cin, line)) {
        int count = 0;
        bool inWord = false;

        for (char c : line) {
            if (isalpha(static_cast<unsigned char>(c))) {
                if (!inWord) {
                    count++;
                    inWord = true;
                }
            } else {
                inWord = false;
            }
        }

        cout << count << endl;
    }

    return 0;
}
