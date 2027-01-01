#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;

    while (cin >> s) {
        string rev = s;
        reverse(rev.begin(), rev.end());

        string combined = rev + "#" + s;
        int n = combined.length();

        vector<int> lps(n, 0);

        int len = 0;

        for (int i = 1; i < n; i++) {
            while (len > 0 && combined[i] != combined[len]) {
                len = lps[len - 1];
            }

            if (combined[i] == combined[len]) {
                len++;
            }

            lps[i] = len;
        }

        int palindromicSuffix = lps[n - 1];

        string result = s + rev.substr(palindromicSuffix);

        cout << result << endl;
    }

    return 0;
}
