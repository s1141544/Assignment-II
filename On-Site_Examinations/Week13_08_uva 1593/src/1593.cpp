#include <iostream>
#include <sstream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<vector<string>> lines;
    vector<int> maxLen;

    string line;

    while (getline(cin, line)) {
        stringstream ss(line);
        string word;

        vector<string> words;
        int col = 0;

        while (ss >> word) {
            words.push_back(word);

            if (col >= (int)maxLen.size()) {
                maxLen.push_back(0);
            }

            maxLen[col] = max(maxLen[col], (int)word.length());
            col++;
        }

        if (!words.empty()) {
            lines.push_back(words);
        }
    }

    for (const auto& words : lines) {
        for (int i = 0; i < (int)words.size(); i++) {
            cout << words[i];

            if (i < (int)words.size() - 1) {
                int spaces = maxLen[i] - words[i].length() + 2;
                cout << string(spaces, ' ');
            }
        }

        cout << '\n';
    }

    return 0;
}
