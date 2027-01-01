#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    int N;
    string text;

    while (cin >> N >> text) {
        map<string, int> freq;

        string password;
        int maxCount = 0;

        for (int i = 0; i + N <= text.length(); i++) {
            string sub = text.substr(i, N);

            freq[sub]++;

            if (freq[sub] > maxCount) {
                maxCount = freq[sub];
                password = sub;
            }
        }

        cout << password << endl;
    }

    return 0;
}
