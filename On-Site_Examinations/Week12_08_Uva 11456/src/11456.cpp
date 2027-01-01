#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<int> weight(n);
        for (int i = 0; i < n; i++) {
            cin >> weight[i];
        }

        vector<int> inc(n, 1);
        vector<int> dec(n, 1);

        // Longest Increasing Subsequence ending at i
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (weight[j] < weight[i]) {
                    inc[i] = max(inc[i], inc[j] + 1);
                }
            }
        }

        // Longest Decreasing Subsequence starting at i
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                if (weight[j] < weight[i]) {
                    dec[i] = max(dec[i], dec[j] + 1);
                }
            }
        }

        int answer = 0;

        for (int i = 0; i < n; i++) {
            answer = max(answer, inc[i] + dec[i] - 1);
        }

        cout << answer << '\n';
    }

    return 0;
}
