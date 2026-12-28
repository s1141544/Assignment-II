#include <iostream>
#include <sstream>
#include <vector>
#include <numeric>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;
    cin.ignore();

    while (N--) {
        string line;
        getline(cin, line);

        stringstream ss(line);
        vector<int> numbers;
        int x;

        while (ss >> x) {
            numbers.push_back(x);
        }

        int maxGCD = 0;

        for (int i = 0; i < numbers.size(); i++) {
            for (int j = i + 1; j < numbers.size(); j++) {
                int g = gcd(numbers[i], numbers[j]);

                if (g > maxGCD) {
                    maxGCD = g;
                }
            }
        }

        cout << maxGCD << endl;
    }

    return 0;
}
