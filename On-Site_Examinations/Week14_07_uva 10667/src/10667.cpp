#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

int main() {
    int p;
    cin >> p;

    while (p--) {
        int s, b;
        cin >> s >> b;

        vector<vector<int>> board(s, vector<int>(s, 0));

        for (int k = 0; k < b; k++) {
            int r1, c1, r2, c2;
            cin >> r1 >> c1 >> r2 >> c2;

            for (int i = r1 - 1; i < r2; i++) {
                for (int j = c1 - 1; j < c2; j++) {
                    board[i][j] = 1;
                }
            }
        }

        vector<int> height(s, 0);
        int answer = 0;

        for (int i = 0; i < s; i++) {
            for (int j = 0; j < s; j++) {
                if (board[i][j] == 0) {
                    height[j]++;
                } else {
                    height[j] = 0;
                }
            }

            stack<int> st;

            for (int j = 0; j <= s; j++) {
                int current = (j == s) ? 0 : height[j];

                while (!st.empty() && height[st.top()] > current) {
                    int h = height[st.top()];
                    st.pop();

                    int width = st.empty() ? j : j - st.top() - 1;

                    answer = max(answer, h * width);
                }

                st.push(j);
            }
        }

        cout << answer << '\n';
    }

    return 0;
}
