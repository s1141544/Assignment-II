#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<int> instructions;
        int position = 0;

        for (int i = 0; i < n; i++) {
            string command;
            cin >> command;

            int move;

            if (command == "LEFT") {
                move = -1;
            }
            else if (command == "RIGHT") {
                move = 1;
            }
            else {
                string as;
                int index;
                cin >> as >> index;

                move = instructions[index - 1];
            }

            instructions.push_back(move);
            position += move;
        }

        cout << position << '\n';
    }

    return 0;
}
