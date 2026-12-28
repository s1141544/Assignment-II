#include <iostream>
using namespace std;

int main() {
    long long S, D;

    while (cin >> S >> D) {
        long long left = S;
        long long right = 100000000;

        long long base = (S - 1) * S / 2;

        while (left < right) {
            long long mid = left + (right - left) / 2;

            long long total = mid * (mid + 1) / 2 - base;

            if (total >= D) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        cout << left << endl;
    }

    return 0;
}
