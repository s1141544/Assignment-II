#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<int> snowflakes(n);
        unordered_map<int, int> lastSeen;

        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < n; right++) {
            cin >> snowflakes[right];

            int current = snowflakes[right];

            if (lastSeen.count(current) && lastSeen[current] >= left) {
                left = lastSeen[current] + 1;
            }

            lastSeen[current] = right;

            maxLength = max(maxLength, right - left + 1);
        }

        cout << maxLength << endl;
    }

    return 0;
}
