#include <iostream>
#include <string>
#include <numeric>
using namespace std;

int binaryToDecimal(string s) {
    int number = 0;

    for (char c : s) {
        number = number * 2 + (c - '0');
    }

    return number;
}

int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        string S1, S2;
        cin >> S1 >> S2;

        int a = binaryToDecimal(S1);
        int b = binaryToDecimal(S2);

        int g = gcd(a, b);

        cout << "Pair #" << i << ": ";

        if (g > 1) {
            cout << "All you need is love!" << endl;
        } else {
            cout << "Love is not all you need!" << endl;
        }
    }

    return 0;
}
