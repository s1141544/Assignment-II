#include <iostream>
#include <string>
#include <map>
#include <sstream>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    map<string, int> hayPoints;

    for (int i = 0; i < m; i++) {
        string word;
        int value;
        cin >> word >> value;

        hayPoints[word] = value;
    }

    cin.ignore();

    for (int i = 0; i < n; i++) {
        string line;
        int salary = 0;

        while (getline(cin, line)) {
            if (line == ".") {
                break;
            }

            stringstream ss(line);
            string word;

            while (ss >> word) {
                salary += hayPoints[word];
            }
        }

        cout << salary << endl;
    }

    return 0;
}
