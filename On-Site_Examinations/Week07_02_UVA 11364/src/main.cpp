#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, position;
        cin >> n;

        int minPos = 99;
        int maxPos = 0;

        for (int i = 0; i < n; i++) {
            cin >> position;

            minPos = min(minPos, position);
            maxPos = max(maxPos, position);
        }

        cout << 2 * (maxPos - minPos) << endl;
    }

    return 0;
}
