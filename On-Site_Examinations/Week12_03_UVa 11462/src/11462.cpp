#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    while (cin >> n && n != 0) {
        int count[100] = {0};

        for (int i = 0; i < n; i++) {
            int age;
            cin >> age;
            count[age]++;
        }

        bool first = true;

        for (int age = 1; age <= 99; age++) {
            for (int j = 0; j < count[age]; j++) {
                if (!first) cout << ' ';
                cout << age;
                first = false;
            }
        }

        cout << '\n';
    }

    return 0;
}
