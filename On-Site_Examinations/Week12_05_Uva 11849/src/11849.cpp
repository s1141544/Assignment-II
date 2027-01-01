#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;

    while (cin >> N >> M && (N != 0 || M != 0)) {
        vector<int> jack(N), jill(M);

        for (int i = 0; i < N; i++) {
            cin >> jack[i];
        }

        for (int i = 0; i < M; i++) {
            cin >> jill[i];
        }

        int i = 0, j = 0;
        int common = 0;

        while (i < N && j < M) {
            if (jack[i] == jill[j]) {
                common++;
                i++;
                j++;
            }
            else if (jack[i] < jill[j]) {
                i++;
            }
            else {
                j++;
            }
        }

        cout << common << '\n';
    }

    return 0;
}
