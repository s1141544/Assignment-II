#include <iostream>
#include <vector>
using namespace std;

long long mergeSort(vector<int>& a, vector<int>& temp, int left, int right) {
    if (left >= right) {
        return 0;
    }

    int mid = left + (right - left) / 2;

    long long swaps = 0;

    swaps += mergeSort(a, temp, left, mid);
    swaps += mergeSort(a, temp, mid + 1, right);

    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right) {
        if (a[i] <= a[j]) {
            temp[k++] = a[i++];
        } else {
            temp[k++] = a[j++];
            swaps += mid - i + 1;
        }
    }

    while (i <= mid) {
        temp[k++] = a[i++];
    }

    while (j <= right) {
        temp[k++] = a[j++];
    }

    for (int x = left; x <= right; x++) {
        a[x] = temp[x];
    }

    return swaps;
}

int main() {
    int n;

    while (cin >> n && n != 0) {
        vector<int> a(n);
        vector<int> temp(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        cout << mergeSort(a, temp, 0, n - 1) << endl;
    }

    return 0;
}
