#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    int count[26] = {0};
    string line;

    for (int i = 0; i < n; i++) {
        getline(cin, line);

        for (char c : line) {
            if (isalpha(static_cast<unsigned char>(c))) {
                c = toupper(static_cast<unsigned char>(c));
                count[c - 'A']++;
            }
        }
    }

    vector<pair<char, int>> letters;

    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            letters.push_back({char('A' + i), count[i]});
        }
    }

    sort(letters.begin(), letters.end(),
         [](const pair<char, int>& a, const pair<char, int>& b) {
             if (a.second != b.second) {
                 return a.second > b.second;
             }
             return a.first < b.first;
         });

    for (const auto& letter : letters) {
        cout << letter.first << " " << letter.second << endl;
    }

    return 0;
}
