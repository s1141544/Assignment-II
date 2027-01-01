#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    int L, N;
    cin >> L >> N;

    map<string, string> irregular;

    for (int i = 0; i < L; i++) {
        string singular, plural;
        cin >> singular >> plural;
        irregular[singular] = plural;
    }

    for (int i = 0; i < N; i++) {
        string word;
        cin >> word;

        if (irregular.count(word)) {
            cout << irregular[word] << endl;
        }
        else {
            int len = word.length();

            if (len >= 2 &&
                word[len - 1] == 'y' &&
                string("aeiou").find(word[len - 2]) == string::npos) {

                word.replace(len - 1, 1, "ies");
            }
            else if (word.back() == 'o' ||
                     word.back() == 's' ||
                     word.back() == 'x' ||
                     word.substr(len - 2) == "ch" ||
                     word.substr(len - 2) == "sh") {

                word += "es";
            }
            else {
                word += "s";
            }

            cout << word << endl;
        }
    }

    return 0;
}
