
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long a[4];

        for (int i = 0; i < 4; i++) {
            cin >> a[i];
        }

        sort(a, a + 4);

        if (a[0] <= 0 || a[0] + a[1] + a[2] <= a[3]) {
            cout << "banana" << endl;
        } else if (a[0] == a[3]) {
            cout << "square" << endl;
        } else if (a[0] == a[1] && a[2] == a[3]) {
            cout << "rectangle" << endl;
        } else {
            cout << "quadrangle" << endl;
        }
    }

    return 0;
}
