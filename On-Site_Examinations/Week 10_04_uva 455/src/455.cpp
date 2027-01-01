#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        int n = s.length();
        int period = n;

        for (int k = 1; k <= n; k++) {
            if (n % k != 0) {
                continue;
            }

            bool valid = true;

            for (int i = k; i < n; i++) {
                if (s[i] != s[i % k]) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                period = k;
                break;
            }
        }

        cout << period << endl;

        if (T > 0) {
            cout << endl;
        }
    }

    return 0;
}
