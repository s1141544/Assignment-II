#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<vector<int>> a(N, vector<int>(N));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> a[i][j];
        }
    }

    int answer = INT_MIN;

    for (int left = 0; left < N; left++) {
        vector<int> temp(N, 0);

        for (int right = left; right < N; right++) {

            for (int i = 0; i < N; i++) {
                temp[i] += a[i][right];
            }

            int currentSum = 0;
            int maxSum = INT_MIN;

            for (int i = 0; i < N; i++) {
                currentSum = max(temp[i], currentSum + temp[i]);
                maxSum = max(maxSum, currentSum);
            }

            answer = max(answer, maxSum);
        }
    }

    cout << answer << '\n';

    return 0;
}
