#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    for (int i = 1; i <= T; i++) {
        int N, age;
        int captain = 0;

        cin >> N;

        for (int j = 0; j < N; j++) {
            cin >> age;

            if (j == N / 2) {
                captain = age;
            }
        }

        cout << "Case " << i << ": " << captain << endl;
    }

    return 0;
}
