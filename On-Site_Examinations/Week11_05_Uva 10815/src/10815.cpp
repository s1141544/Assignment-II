#include <iostream>
#include <string>
#include <set>
#include <cctype>
using namespace std;

int main() {
    set<string> words;
    string line, word = "";

    while (getline(cin, line)) {
        for (char c : line) {
            if (isalpha((unsigned char)c)) {
                word += tolower((unsigned char)c);
            }
            else {
                if (!word.empty()) {
                    words.insert(word);
                    word = "";
                }
            }
        }
    }

    if (!word.empty()) {
        words.insert(word);
    }

    for (const string& w : words) {
        cout << w << endl;
    }

    return 0;
}
