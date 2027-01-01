
#include <iostream>
#include <string>
using namespace std;

int sumDigits(int n) {
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}

int main() {
    string n;

    while (cin >> n && n != "0") {
        int sum = 0;

        for (char digit : n) {
            sum += digit - '0';
        }

        if (sum % 9 != 0) {
            cout << n << " is not a multiple of 9." << '\n';
        } else {
            int degree = 1;

            while (sum > 9) {
                sum = sumDigits(sum);
                degree++;
            }

            cout << n << " is a multiple of 9 and has 9-degree "
                 << degree << "." << '\n';
        }
    }

    return 0;
}
