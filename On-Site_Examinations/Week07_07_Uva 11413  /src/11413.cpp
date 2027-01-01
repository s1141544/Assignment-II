#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool canFill(vector<int>& vessels, int m, long long capacity) {
    int containers = 1;
    long long currentMilk = 0;

    for (int milk : vessels) {
        if (milk > capacity) {
            return false;
        }

        if (currentMilk + milk <= capacity) {
            currentMilk += milk;
        } else {
            containers++;
            currentMilk = milk;
        }
    }

    return containers <= m;
}

int main() {
    int n, m;

    while (cin >> n >> m) {
        vector<int> vessels(n);

        long long left = 0;
        long long right = 0;

        for (int i = 0; i < n; i++) {
            cin >> vessels[i];

            left = max(left, (long long)vessels[i]);
            right += vessels[i];
        }

        while (left < right) {
            long long mid = left + (right - left) / 2;

            if (canFill(vessels, m, mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        cout << left << endl;
    }

    return 0;
}
