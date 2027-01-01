#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        int n = s.length();
        vector<int> sa(n);

        for (int i = 0; i < n; i++) {
            sa[i] = i;
        }

        // Build suffix array
        sort(sa.begin(), sa.end(), [&](int a, int b) {
            return s.substr(a) < s.substr(b);
        });

        // Find the maximum LCP between adjacent suffixes
        int maxLen = 0;

        for (int i = 1; i < n; i++) {
            int a = sa[i - 1];
            int b = sa[i];
            int len = 0;

            while (a + len < n && b + len < n &&
                   s[a + len] == s[b + len]) {
                len++;
            }

            maxLen = max(maxLen, len);
        }

        if (maxLen == 0) {
            cout << "No repetitions found!" << endl;
            continue;
        }

        // Count all substrings having the maximum length
        map<string, int> freq;

        for (int i = 0; i + maxLen <= n; i++) {
            string sub = s.substr(i, maxLen);
            freq[sub]++;
        }

        // map stores strings in lexicographical order
        for (auto it : freq) {
            if (it.second >= 2) {
                cout << it.first << " " << it.second << endl;
                break;
            }
        }
    }

    return 0;
}
