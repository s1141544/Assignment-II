# UVa 10810 – Ultra-QuickSort

## 1. Problem Information

- **Problem ID:** 10810
- **Problem Name:** Ultra-QuickSort
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/108/10810.pdf
- **Source Code:** `src/10810.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us a sequence of distinct integers that must be sorted in ascending order.

The sorting algorithm can only swap two adjacent elements.

Our task is to calculate the minimum number of adjacent swaps needed to sort the sequence.

There are multiple test cases, and the input ends when `n = 0`.

Since the number of elements can be as large as 500,000, we need an efficient algorithm.

## 3. Thinking Logic and Solution Strategy

My solution uses **Merge Sort** to count the number of inversions.

An inversion is a pair of numbers where the earlier number is greater than the later number.

Each inversion represents one necessary adjacent swap.

**Step 1: Read the input**

Read `n`. If `n = 0`, stop the program.

**Step 2: Store the numbers**

Use `vector<int>` to store the input sequence and another vector as temporary storage.

**Step 3: Divide the sequence**

Use Merge Sort to divide the sequence into smaller parts until each part contains only one element.

**Step 4: Merge the two parts**

Compare elements from the left and right parts.

- If the left element is smaller or equal, copy it into the temporary vector.
- If the right element is smaller, copy it and increase the inversion count by `mid - i + 1`.

**Step 5: Copy the sorted elements**

Copy the merged elements back into the original vector.

**Step 6: Print the result**

After Merge Sort finishes, print the total number of inversions, which equals the minimum number of adjacent swaps.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read n

    IF n == 0:
        STOP

    Read n integers into array

    CALL mergeSort(array, temp, 0, n - 1)

    Print total inversion count

FUNCTION mergeSort(array, temp, left, right):

    IF left >= right:
        RETURN 0

    mid = (left + right) / 2

    count = mergeSort(left half)
    count += mergeSort(right half)

    i = left
    j = mid + 1
    k = left

    WHILE both halves have elements:
        IF left element <= right element:
            Copy left element
        ELSE:
            Copy right element
            count += mid - i + 1

    Copy remaining elements

    Copy merged elements back to original array

    RETURN count

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <vector>
using namespace std;

long long mergeSort(vector<int>& a, vector<int>& temp,
                    int left, int right) {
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
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
5
9
1
0
5
4
3
1
2
3
0
```

**Expected Output:**

```text
6
0
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input Sequence | Expected Output |
|---|---:|
| `1 2 3` | 0 |
| `3 2 1` | 3 |
| `2 1` | 1 |
| `4 1 3 2` | 4 |
| `5 4 3 2 1` | 10 |

## 7. Difference and Reflection

Through this problem, I learned how to use Merge Sort to count inversions efficiently.

Important concepts:

- `vector`: Stores the original sequence and temporary elements.
- `mergeSort()`: Divides the sequence into smaller parts.
- `mid`: Separates the left and right halves.
- `merge`: Combines two sorted halves.
- `mid - i + 1`: Counts how many remaining elements in the left half form inversions with the current right element.
- `long long`: Stores the inversion count because the answer can be very large.

I also learned that counting inversions is equivalent to finding the minimum number of adjacent swaps required to sort a sequence.

### Time Complexity

- Merge Sort: \(O(N \log N)\)
- Space Complexity: \(O(N)\)

This algorithm is suitable for the problem because the maximum input size is 500,000 elements.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed Merge Sort and inversion counting logic. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases.
- [x] Stop when n equals 0.
- [x] Store input values using vector.
- [x] Implement Merge Sort.
- [x] Count inversions during the merge process.
- [x] Use long long for the total swap count.
- [x] Print the minimum number of adjacent swaps.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
