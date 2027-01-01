#include <iostream>
#include <string>
using namespace std;

char mirrorChar(char c) {
    switch (c) {
        case 'A': return 'A';
        case 'E': return '3';
        case '3': return 'E';
        case 'H': return 'H';
        case 'I': return 'I';
        case 'J': return 'L';
        case 'L': return 'J';
        case 'M': return 'M';
        case 'O': return 'O';
        case 'S': return '2';
        case '2': return 'S';
        case 'T': return 'T';
        case 'U': return 'U';
        case 'V': return 'V';
        case 'W': return 'W';
        case 'X': return 'X';
        case 'Y': return 'Y';
        case 'Z': return '5';
        case '5': return 'Z';
        case '1': return '1';
        case '8': return '8';
        default: return '\0';
    }
}

int main() {
    string s;

    while (cin >> s) {
        bool palindrome = true;
        bool mirrored = true;

        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (s[i] != s[n - 1 - i]) {
                palindrome = false;
            }

            if (mirrorChar(s[i]) != s[n - 1 - i]) {
                mirrored = false;
            }
        }

        cout << s << " -- ";

        if (palindrome && mirrored) {
            cout << "is a mirrored palindrome.";
        } else if (palindrome) {
            cout << "is a regular palindrome.";
        } else if (mirrored) {
            cout << "is a mirrored string.";
        } else {
            cout << "is not a palindrome.";
        }

        cout << "\n\n";
    }

    return 0;
}
