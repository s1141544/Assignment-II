#include <iostream>
#include <string>
using namespace std;

int main() {
    string keyboard = "`1234567890-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    string line;

    getline(cin, line);

    for (char c : line) {
        if (c == ' ') {
            cout << ' ';
        } else {
            size_t pos = keyboard.find(c);

            if (pos != string::npos && pos >= 2) {
                cout << keyboard[pos - 2];
            }
        }
    }

    cout << endl;

    return 0;
}
