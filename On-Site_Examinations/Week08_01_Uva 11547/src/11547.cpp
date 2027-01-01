#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int result = n * 567;
        result /= 9;
        result += 7492;
        result *= 235;
        result /= 47;
        result -= 498;

        int tens = abs(result) / 10 % 10;

        cout << tens << endl;
    }

    return 0;
}
