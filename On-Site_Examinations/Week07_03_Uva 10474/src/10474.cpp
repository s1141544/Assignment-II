#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int N, Q;
    int caseNumber = 1;

    while (cin >> N >> Q) {
        if (N == 0 && Q == 0) break;

        vector<int> marbles(N);

        for (int i = 0; i < N; i++) {
            cin >> marbles[i];
        }

        sort(marbles.begin(), marbles.end());

        cout << "CASE# " << caseNumber++ << ":" << endl;

        while (Q--) {
            int x;
            cin >> x;

            auto it = lower_bound(
                marbles.begin(), marbles.end(), x
            );

            if (it != marbles.end() && *it == x) {
                cout << x << " found at "
                     << (it - marbles.begin() + 1) << endl;
            } else {
                cout << x << " not found" << endl;
            }
        }
    }

    return 0;
}
