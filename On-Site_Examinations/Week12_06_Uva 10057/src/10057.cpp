#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int MAX = 65536;
    int n;

    while (cin >> n) {
        int freq[MAX] = {0};

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int lowerMedian = -1;
        int upperMedian = -1;
        int count = 0;

        for (int i = 0; i < MAX; i++) {
            count += freq[i];

            if (lowerMedian == -1 && count > (n - 1) / 2) {
                lowerMedian = i;
            }

            if (upperMedian == -1 && count > n / 2) {
                upperMedian = i;
                break;
            }
        }

        int medianCount = freq[lowerMedian];

        if (upperMedian != lowerMedian) {
            medianCount += freq[upperMedian];
        }

        int possibilities = upperMedian - lowerMedian + 1;

        cout << lowerMedian << " "
             << medianCount << " "
             << possibilities << '\n';
    }

    return 0;
}
