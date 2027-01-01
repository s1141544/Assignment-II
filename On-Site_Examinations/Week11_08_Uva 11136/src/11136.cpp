#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;

    while (cin >> n && n != 0) {
        multiset<int> bills;
        long long total = 0;

        for (int day = 0; day < n; day++) {
            int k;
            cin >> k;

            for (int i = 0; i < k; i++) {
                int amount;
                cin >> amount;
                bills.insert(amount);
            }

            auto lowest = bills.begin();
            auto highest = prev(bills.end());

            total += (long long)(*highest - *lowest);

            bills.erase(highest);
            bills.erase(lowest);
        }

        cout << total << '\n';
    }

    return 0;
}
