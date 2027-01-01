#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    string days[] = {
        "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday", "Sunday"
    };

    int monthDays[] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    while (T--) {
        int M, D;
        cin >> M >> D;

        int totalDays = D - 1;

        for (int i = 0; i < M - 1; i++) {
            totalDays += monthDays[i];
        }

        int index = (totalDays + 5) % 7;

        cout << days[index] << '\n';
    }

    return 0;
}
