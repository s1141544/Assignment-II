#include <iostream>
#include <string>
#include <map>
#include <cctype>
using namespace std;

int main() {
    int n;
    bool firstCase = true;

    while (cin >> n) {
        string line;
        getline(cin, line);

        map<string, int> freq;
        string word;

        while (getline(cin, line)) {
            if (line == "EndOfText") {
                break;
            }

            for (char c : line) {
                if (isalpha((unsigned char)c)) {
                    word += tolower((unsigned char)c);
                } else {
                    if (!word.empty()) {
                        freq[word]++;
                        word.clear();
                    }
                }
            }

            if (!word.empty()) {
                freq[word]++;
                word.clear();
            }
        }

        if (!firstCase) {
            cout << endl;
        }
        firstCase = false;

        bool found = false;

        for (auto p : freq) {
            if (p.second == n) {
                cout << p.first << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "There is no such word." << endl;
        }
    }

    return 0;
}
