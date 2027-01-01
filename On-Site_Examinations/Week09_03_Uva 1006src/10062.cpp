#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string line;
    bool first = true;

    while (getline(cin, line)) {
        int freq[128] = {0};

        for (char c : line) {
            freq[(unsigned char)c]++;
        }

        vector<pair<int, int>> result;

        for (int i = 0; i < 128; i++) {
            if (freq[i] > 0) {
                result.push_back({freq[i], i});
            }
        }

        sort(result.begin(), result.end(),
             [](pair<int, int> a, pair<int, int> b) {
                 if (a.first != b.first)
                     return a.first < b.first;

                 return a.second > b.second;
             });

        if (!first) cout << endl;
        first = false;

        for (auto p : result) {
            cout << p.second << " " << p.first << endl;
        }
    }

    return 0;
}
