#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int M, N, Q;
        cin >> M >> N >> Q;

        vector<string> grid(M);

        for (int i = 0; i < M; i++) {
            cin >> grid[i];
        }

        cout << M << " " << N << " " << Q << '\n';

        while (Q--) {
            int r, c;
            cin >> r >> c;

            char center = grid[r][c];
            int size = 1;

            while (r - size >= 0 &&
                   r + size < M &&
                   c - size >= 0 &&
                   c + size < N) {

                bool valid = true;

                for (int i = r - size; i <= r + size && valid; i++) {
                    for (int j = c - size; j <= c + size; j++) {
                        if (grid[i][j] != center) {
                            valid = false;
                            break;
                        }
                    }
                }

                if (valid) {
                    size++;
                } else {
                    break;
                }
            }

            cout << 2 * size - 1 << '\n';
        }
    }

    return 0;
}
