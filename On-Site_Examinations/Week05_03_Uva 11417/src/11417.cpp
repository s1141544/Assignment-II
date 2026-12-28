#include <iostream>
#include <numeric>
using namespace std;

int main() {
    long long G[501] = {0};

    // Precompute answers for N from 2 to 500
    for (int n = 2; n <= 500; n++) {
        G[n] = G[n - 1];

        for (int i = 1; i < n; i++) {
            G[n] += gcd(i, n);
        }
    }

    int N;

    while (cin >> N && N != 0) {
        cout << G[N] << endl;
    }

    return 0;
}
