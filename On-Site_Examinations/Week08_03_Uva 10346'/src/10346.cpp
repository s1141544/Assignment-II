#include <iostream>
using namespace std;

int main() {
    long long n, k;

    while (cin >> n >> k) {
        long long total = n + (n - 1) / (k - 1);

        cout << total << endl;
    }

    return 0;
}
