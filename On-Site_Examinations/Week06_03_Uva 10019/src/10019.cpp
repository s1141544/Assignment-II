#include <iostream>
#include <string>
#include <bitset>
using namespace std;

int countOnes(int n) {
    int count = 0;

    while (n > 0) {
        count += n % 2;
        n /= 2;
    }

    return count;
}

int main() {
    int N;
    cin >> N;

    while (N--) {
        string M;
        cin >> M;

        int decimalNumber = stoi(M);
        int hexNumber = stoi(M, nullptr, 16);

        int b1 = countOnes(decimalNumber);
        int b2 = countOnes(hexNumber);

        cout << b1 << " " << b2 << endl;
    }

    return 0;
}
