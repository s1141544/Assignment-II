#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double R;
    int N;

    const double PI = acos(-1.0);

    while (cin >> R >> N) {
        double r, I, E;

        if (N == 1) {
            r = R;
            I = 0;
            E = 0;
        } else {
            double angle = PI / N;

            r = R * sin(angle) / (1 + sin(angle));

            double polygonArea =
                N * (R - r) * (R - r)
                * sin(2 * angle) / 2;

            double sectorArea =
                N * r * r * (PI - 2 * angle) / 2;

            I = polygonArea - sectorArea;

            if (N == 2) {
                I = 0;
            }

            E = PI * R * R - N * PI * r * r - I;
        }

        cout << fixed << setprecision(10)
             << r << " " << I << " " << E << endl;
    }

    return 0;
}
