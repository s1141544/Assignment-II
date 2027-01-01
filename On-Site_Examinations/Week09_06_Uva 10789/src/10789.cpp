#include <iostream>
#include <string>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int T;
    cin >> T;

    for (int tc = 1; tc <= T; tc++) {
        string s;
        cin >> s;

        int freq[128] = {0};

        for (char c : s) {
            freq[(unsigned char)c]++;
        }

        cout << "Case " << tc << ": ";

        bool found = false;

        for (int i = 0; i < 128; i++) {
            if (freq[i] > 0 && isPrime(freq[i])) {
                cout << char(i);
                found = true;
            }
        }

        if (!found) {
            cout << "empty";
        }

        cout << endl;
    }

    return 0;
}
