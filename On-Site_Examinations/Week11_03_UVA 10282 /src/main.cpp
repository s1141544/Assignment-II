#include <iostream>
#include <string>
#include <sstream>
#include <map>
using namespace std;

int main() {
    map<string, string> dictionary;
    string line, english, foreign;

    while (getline(cin, line)) {
        if (line.empty()) {
            break;
        }

        stringstream ss(line);
        ss >> english >> foreign;

        dictionary[foreign] = english;
    }

    while (cin >> foreign) {
        if (dictionary.find(foreign) != dictionary.end()) {
            cout << dictionary[foreign] << endl;
        } else {
            cout << "eh" << endl;
        }
    }

    return 0;
}
