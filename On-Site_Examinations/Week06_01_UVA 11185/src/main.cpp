#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int N;

    while (cin >> N && N >= 0) {
        if (N == 0) {
            cout << 0 << endl;
            continue;
        }

        string result = "";

        while (N > 0) {
            result += char('0' + N % 3);
            N /= 3;
        }

        reverse(result.begin(), result.end());

        cout << result << endl;
    }

    return 0;
}
