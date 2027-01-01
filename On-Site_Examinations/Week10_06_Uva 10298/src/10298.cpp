#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;

    while (getline(cin, s)) {
        if (s == ".") {
            break;
        }

        int n = s.length();
        vector<int> lps(n, 0);

        int len = 0;
        int i = 1;

        while (i < n) {
            if (s[i] == s[len]) {
                len++;
                lps[i] = len;
                i++;
            } else {
                if (len != 0) {
                    len = lps[len - 1];
                } else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        int patternLength = n - lps[n - 1];

        if (n % patternLength == 0) {
            cout << n / patternLength << endl;
        } else {
            cout << 1 << endl;
        }
    }

    return 0;
}
