#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<long long> heights(N);

    for (int i = 0; i < N; i++) {
        cin >> heights[i];
    }

    int Q;
    cin >> Q;

    while (Q--) {
        long long x;
        cin >> x;

        auto lower = lower_bound(
            heights.begin(), heights.end(), x
        );

        auto upper = upper_bound(
            heights.begin(), heights.end(), x
        );

        if (lower == heights.begin()) {
            cout << "X ";
        } else {
            cout << *(lower - 1) << " ";
        }

        if (upper == heights.end()) {
            cout << "X";
        } else {
            cout << *upper;
        }

        cout << endl;
    }

    return 0;
}
