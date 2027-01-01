#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int MAX = 20000000;

    vector<bool> isPrime(MAX + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= MAX; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= MAX; j += i) {
                isPrime[j] = false;
            }
        }
    }

    vector<pair<int, int>> twinPrimes;

    for (int i = 2; i + 2 <= MAX; i++) {
        if (isPrime[i] && isPrime[i + 2]) {
            twinPrimes.push_back({i, i + 2});

            if (twinPrimes.size() == 100000) {
                break;
            }
        }
    }

    int S;

    while (cin >> S) {
        cout << "(" << twinPrimes[S - 1].first
             << ", " << twinPrimes[S - 1].second
             << ")" << endl;
    }

    return 0;
}
