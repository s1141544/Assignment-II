#include <iostream>
using namespace std;

int main() {
    int n, f;
    long long a, b, c;

    cin >> n;

    while (n--) {
        cin >> f;
        long long total = 0;

        for (int i = 0; i < f; i++) {
            cin >> a >> b >> c;
            total += a * c;
        }

        cout << total << endl;
    }

    return 0;
}
