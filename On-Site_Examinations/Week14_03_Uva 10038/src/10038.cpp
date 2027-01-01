#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        vector<int> a(n);
        vector<bool> seen(n, false);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        bool jolly = true;

        for (int i = 1; i < n; i++) {
            int diff = abs(a[i] - a[i - 1]);

            if (diff < 1 || diff >= n || seen[diff]) {
                jolly = false;
            } else {
                seen[diff] = true;
            }
        }

        cout << (jolly ? "Jolly" : "Not jolly") << '\n';
    }

    return 0;
}
