#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int I;

    while (cin >> I && I != 0) {
        string binary = "";
        int parity = 0;

        while (I > 0) {
            int bit = I % 2;

            binary += char('0' + bit);
            parity += bit;

            I /= 2;
        }

        reverse(binary.begin(), binary.end());

        cout << "The parity of " << binary
             << " is " << parity << " (mod 2)." << endl;
    }

    return 0;
}
