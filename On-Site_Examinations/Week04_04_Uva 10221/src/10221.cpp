#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = acos(-1.0);
    const double EARTH_RADIUS = 6440.0;

    double s, a;
    string unit;

    while (cin >> s >> a >> unit) {
        double radius = EARTH_RADIUS + s;

        // Convert minutes to degrees
        if (unit == "min") {
            a /= 60.0;
        }

        // Find the smaller angle
        if (a > 180.0) {
            a = 360.0 - a;
        }

        // Convert degrees to radians
        double rad = a * PI / 180.0;

        // Calculate arc and chord distances
        double arc = radius * rad;
        double chord = 2.0 * radius * sin(rad / 2.0);

        cout << fixed << setprecision(6);
        cout << arc << " " << chord << endl;
    }

    return 0;
}
