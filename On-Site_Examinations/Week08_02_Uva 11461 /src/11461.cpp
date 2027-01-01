#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;

    while (cin >> a >> b) {
        if (a == 0 && b == 0) {
            break;
        }

        int start = ceil(sqrt(a));
        int end = floor(sqrt(b));

        cout << end - start + 1 << endl;
    }

    return 0;
}
