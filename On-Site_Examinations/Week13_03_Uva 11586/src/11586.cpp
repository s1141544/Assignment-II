#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int M = 0, F = 0;
        int pieces = 0;
        string track;

        while (cin.peek() == ' ') {
            cin.get();
        }

        string line;
        getline(cin, line);

        for (char c : line) {
            if (c == 'M') {
                M++;
            } else if (c == 'F') {
                F++;
            }
        }

        pieces = (M + F) / 2;

        if (pieces > 1 && M == F) {
            cout << "LOOP\n";
        } else {
            cout << "NO LOOP\n";
        }
    }

    return 0;
}
