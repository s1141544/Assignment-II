#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;

    while (getline(cin, line)) {
        if (line.empty() || line[0] != '|') {
            continue;
        }

        int value = 0;

        for (int i = 1; i < (int)line.size() - 1; i++) {
            if (line[i] == 'o') {
                value = value * 2 + 1;
            }
            else if (line[i] == '.') {
                value = value * 2;
            }
        }

        cout << (char)value;
    }

    cout << '\n';

    return 0;
}
