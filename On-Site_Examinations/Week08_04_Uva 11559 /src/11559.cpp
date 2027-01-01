#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int N, B, H, W;

    while (cin >> N >> B >> H >> W) {
        int minCost = B + 1;

        for (int i = 0; i < H; i++) {
            int price;
            cin >> price;

            for (int j = 0; j < W; j++) {
                int beds;
                cin >> beds;

                if (beds >= N) {
                    int cost = N * price;

                    if (cost <= B) {
                        minCost = min(minCost, cost);
                    }
                }
            }
        }

        if (minCost <= B) {
            cout << minCost << endl;
        } else {
            cout << "stay home" << endl;
        }
    }

    return 0;
}
