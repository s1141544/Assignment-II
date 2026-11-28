#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    cout << "Lumberjacks:" << endl;

    while (N--) {
        int beard[10];
        bool increasing = true;
        bool decreasing = true;

        for (int i = 0; i < 10; i++) {
            cin >> beard[i];
        }

        for (int i = 1; i < 10; i++) {
            if (beard[i] <= beard[i - 1]) {
                increasing = false;
            }

            if (beard[i] >= beard[i - 1]) {
                decreasing = false;
            }
        }

        if (increasing || decreasing) {
            cout << "Ordered" << endl;
        } else {
            cout << "Unordered" << endl;
        }
    }

    return 0;
}
