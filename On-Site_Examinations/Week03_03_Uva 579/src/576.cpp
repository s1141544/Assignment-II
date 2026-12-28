#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int H, M;
    char colon;

    while (cin >> H >> colon >> M) {
        if (H == 0 && M == 0) {
            break;
        }

        double minuteAngle = M * 6.0;
        double hourAngle = (H % 12) * 30.0 + M * 0.5;

        double angle = abs(hourAngle - minuteAngle);

        if (angle > 180.0) {
            angle = 360.0 - angle;
        }

        cout << fixed << setprecision(3) << angle << endl;
    }

    return 0;
}
