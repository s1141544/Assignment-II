#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    string line;
    map<int, int> freq;
    int wordLength = 0;

    while (getline(cin, line)) {
        if (!line.empty() && line[0] == '#') {
            if (wordLength > 0) {
                freq[wordLength]++;
                wordLength = 0;
            }

            for (auto p : freq) {
                cout << p.first << " " << p.second << '\n';
            }

            cout << '\n';
            freq.clear();
            continue;
        }

        for (char c : line) {
            if (c == '\'' || c == '-') {
                continue;
            }
            else if (c == ' ' || c == '?' || c == '!' ||
                     c == ',' || c == '.') {
                if (wordLength > 0) {
                    freq[wordLength]++;
                    wordLength = 0;
                }
            }
            else {
                wordLength++;
            }
        }

        // A hyphen at the end of a line means the word continues.
        if (line.empty() || line.back() != '-') {
            if (wordLength > 0) {
                freq[wordLength]++;
                wordLength = 0;
            }
        }
    }

    return 0;
}
