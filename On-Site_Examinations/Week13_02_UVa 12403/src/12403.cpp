#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    int total = 0;

    while (T--) {
        string operation;
        cin >> operation;

        if (operation == "donate") {
            int K;
            cin >> K;
            total += K;
        } 
        else if (operation == "report") {
            cout << total << '\n';
        }
    }

    return 0;
}
