#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;

    while (cin >> N && N != 0) {
        int currentSum = 0;
        int maxSum = 0;

        for (int i = 0; i < N; i++) {
            int bet;
            cin >> bet;

            currentSum += bet;

            if (currentSum > maxSum) {
                maxSum = currentSum;
            }

            if (currentSum < 0) {
                currentSum = 0;
            }
        }

        if (maxSum > 0) {
            cout << "The maximum winning streak is "
                 << maxSum << ".\n";
        } else {
            cout << "Losing streak.\n";
        }
    }

    return 0;
}
