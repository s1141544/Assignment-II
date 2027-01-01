#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string line;

    while (getline(cin, line)) {
        if (line == "DONE") {
            break;
        }

        string cleaned = "";

        for (char c : line) {
            if (isalpha((unsigned char)c)) {
                cleaned += tolower((unsigned char)c);
            }
        }

        bool palindrome = true;
        int left = 0;
        int right = cleaned.length() - 1;

        while (left < right) {
            if (cleaned[left] != cleaned[right]) {
                palindrome = false;
                break;
            }
            left++;
            right--;
        }

        if (palindrome) {
            cout << "You won't be eaten!" << endl;
        } else {
            cout << "Uh oh.." << endl;
        }
    }

    return 0;
}
