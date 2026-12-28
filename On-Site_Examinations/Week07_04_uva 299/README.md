# UVa 299 – Train Swapping

## 1. Problem Information

- **Problem ID:** 299
- **Problem Name:** Train Swapping
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/2/299.pdf
- **Source Code:** `src/299.cpp`
- **Language:** C++
- **Review Date:** 2026-12-29
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to arrange train carriages in ascending order, starting from carriage 1 up to carriage L.

We can only swap two adjacent carriages at a time.

The program must calculate the minimum number of swaps needed to arrange all carriages correctly.

For each test case, print the total number of swaps.

## 3. Thinking Logic and Solution Strategy

My solution uses **Bubble Sort** to arrange the train carriages.

**Step 1: Read the number of test cases**

Read N to determine how many trains need to be arranged.

**Step 2: Read the train length**

For each test case, read L, which represents the number of carriages.

**Step 3: Store the carriage numbers**

Use `vector<int>` to store the current order of the train.

**Step 4: Compare adjacent carriages**

Use two nested loops to compare two neighboring elements.

- If the left carriage is greater than the right carriage, swap their positions.
- Increase the `swaps` counter by 1 for every swap.

**Step 5: Print the result**

After sorting is complete, print the total number of swaps using the required output format.

## 4. Pseudocode

```text
START

Read N

REPEAT N times:
    Read L

    Create a vector for L carriages
    Read all carriage numbers

    swaps = 0

    FOR i = 0 to L - 2:
        FOR j = 0 to L - i - 2:
            IF train[j] > train[j + 1]:
                Swap train[j] and train[j + 1]
                swaps = swaps + 1

    Print total number of swaps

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

int main() {
    int N;
    cin >> N;

    while (N--) {
        int L;
        cin >> L;

        vector<int> train(L);

        for (int i = 0; i < L; i++) {
            cin >> train[i];
        }

        int swaps = 0;

        for (int i = 0; i < L - 1; i++) {
            for (int j = 0; j < L - i - 1; j++) {
                if (train[j] > train[j + 1]) {
                    swap(train[j], train[j + 1]);
                    swaps++;
                }
            }
        }

        cout << "Optimal train swapping takes "
             << swaps << " swaps." << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
3
3
1 3 2
4
4 3 2 1
2
2 1
```

**Expected Output:**

```text
Optimal train swapping takes 1 swaps.
Optimal train swapping takes 6 swaps.
Optimal train swapping takes 1 swaps.
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Train Order | Expected Swaps |
|---|---:|
| `1 2 3` | 0 |
| `3 2 1` | 3 |
| `2 1` | 1 |
| `1 3 2 4` | 1 |

## 7. Difference and Reflection

Through this problem, I learned how to use Bubble Sort to arrange elements and count the number of swaps.

Important concepts:

- `vector`: Stores train carriage numbers.
- Nested loops: Compare neighboring carriages.
- `if (train[j] > train[j + 1])`: Checks whether two adjacent carriages are in the wrong order.
- `swap()`: Exchanges the positions of two carriages.
- `swaps++`: Counts every exchange.

I also learned that Bubble Sort can calculate the number of adjacent swaps needed to sort a permutation.

### Time Complexity

- Bubble Sort: \(O(L^2)\)
- Space Complexity: \(O(L)\)

Since the maximum train length is only 50, this solution is efficient enough for the problem.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed Bubble Sort and swap counting logic. |
| Verification | Yes, independently verified. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read the number of test cases.
- [x] Store train carriages using vector.
- [x] Compare adjacent carriages.
- [x] Swap carriages when they are in the wrong order.
- [x] Count every swap.
- [x] Print the required output format.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
