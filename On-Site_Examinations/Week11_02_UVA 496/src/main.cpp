#include <iostream>
#include <string>
#include <sstream>
#include <set>
#include <algorithm>
using namespace std;

int main() {
    string lineA, lineB;

    while (getline(cin, lineA) && getline(cin, lineB)) {
        set<int> A, B;
        int num;

        stringstream ssA(lineA);
        stringstream ssB(lineB);

        while (ssA >> num) {
            A.insert(num);
        }

        while (ssB >> num) {
            B.insert(num);
        }

        bool aSubsetB = includes(
            B.begin(), B.end(), A.begin(), A.end()
        );

        bool bSubsetA = includes(
            A.begin(), A.end(), B.begin(), B.end()
        );

        bool disjoint = true;

        for (int x : A) {
            if (B.count(x)) {
                disjoint = false;
                break;
            }
        }

        if (aSubsetB && bSubsetA) {
            cout << "A equals B" << endl;
        } else if (aSubsetB) {
            cout << "A is a proper subset of B" << endl;
        } else if (bSubsetA) {
            cout << "B is a proper subset of A" << endl;
        } else if (disjoint) {
            cout << "A and B are disjoint" << endl;
        } else {
            cout << "I'm confused!" << endl;
        }
    }

    return 0;
}
