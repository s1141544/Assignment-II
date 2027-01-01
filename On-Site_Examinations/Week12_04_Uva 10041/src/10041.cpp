#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int r;
        cin >> r;

        vector<int> streets(r);

        for (int i = 0; i < r; i++) {
            cin >> streets[i];
        }

        sort(streets.begin(), streets.end());

        int median = streets[r / 2];
        int totalDistance = 0;

        for (int i = 0; i < r; i++) {
            totalDistance += abs(streets[i] - median);
        }

        cout << totalDistance << '\n';
    }

    return 0;
}
