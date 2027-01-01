#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n, m;
    int fieldNumber = 0;

    while (cin >> n >> m) {
        if (n == 0 && m == 0) {
            break;
        }

        vector<string> field(n);

        for (int i = 0; i < n; i++) {
            cin >> field[i];
        }

        if (fieldNumber > 0) {
            cout << '\n';
        }

        fieldNumber++;
        cout << "Field #" << fieldNumber << ":\n";

        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (field[i][j] == '*') {
                    cout << '*';
                } else {
                    int count = 0;

                    for (int k = 0; k < 8; k++) {
                        int ni = i + dx[k];
                        int nj = j + dy[k];

                        if (ni >= 0 && ni < n &&
                            nj >= 0 && nj < m &&
                            field[ni][nj] == '*') {
                            count++;
                        }
                    }

                    cout << count;
                }
            }
            cout << '\n';
        }
    }

    return 0;
}
