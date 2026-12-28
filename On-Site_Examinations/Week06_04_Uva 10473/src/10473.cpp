#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string input;

    while (cin >> input) {
        if (input[0] == '-') {
            break;
        }

        if (input.size() > 1 && input[0] == '0' && input[1] == 'x') {
            long long number = stoll(input, nullptr, 16);
            cout << number << endl;
        } else {
            long long number = stoll(input);
            cout << "0x" << uppercase << hex << number << nouppercase << dec << endl;
        }
    }

    return 0;
}
