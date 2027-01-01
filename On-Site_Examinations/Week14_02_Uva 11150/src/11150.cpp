#include <iostream>
using namespace std;

int main() {
    int N;

    while (cin >> N) {
        int total = N;
        int empty = N;

        while (empty >= 3) {
            int newCola = empty / 3;
            total += newCola;

            empty = (empty % 3) + newCola;
        }

        if (empty == 2) {
            total++;
        }

        cout << total << '\n';
    }

    return 0;
}
