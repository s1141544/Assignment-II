#include <iostream>
#include <string>
#include <map>
#include <iomanip>
using namespace std;

int main() {
    int T;
    cin >> T;
    cin.ignore();

    string line;
    getline(cin, line);

    for (int tc = 0; tc < T; tc++) {
        map<string, int> trees;
        int total = 0;

        while (getline(cin, line)) {
            if (line.empty()) {
                break;
            }

            trees[line]++;
            total++;
        }

        for (auto it : trees) {
            double percentage = (double)it.second / total * 100.0;

            cout << it.first << " "
                 << fixed << setprecision(4)
                 << percentage << endl;
        }

        if (tc < T - 1) {
            cout << endl;
        }
    }

    return 0;
}
