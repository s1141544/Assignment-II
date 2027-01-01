# UVa 10327 – Flip Sort

## 1. Problem Information

- **Problem ID:** 10327
- **Problem Name:** Flip Sort
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/103/10327.pdf
- **Source Code:** `src/10327.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us a set of integers and asks us to sort them in ascending order.

The only allowed operation is swapping two adjacent numbers.

We need to calculate the minimum number of swaps required to sort the numbers.

The program reads multiple test cases until EOF and prints the minimum number of exchange operations for each case.

## 3. Thinking Logic and Solution Strategy

My solution uses the Bubble Sort algorithm.

**Step 1: Read the input**

Read `N`, which represents the number of integers.

**Step 2: Store the numbers**

Use a vector to store all the integers.

**Step 3: Compare adjacent numbers**

Use nested loops to compare two neighboring elements.

**Step 4: Swap numbers**

If the current number is greater than the next number, swap them using `swap()`.

**Step 5: Count the swaps**

Increase the `swaps` variable every time two numbers are exchanged.

**Step 6: Print the result**

Print the total number of swaps using the required output format.

Continue reading test cases until EOF.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read N

    Create an array of N integers

    FOR i = 0 TO N - 1:
        Read numbers[i]

    swaps = 0

    FOR i = 0 TO N - 2:
        FOR j = 0 TO N - i - 2:

            IF numbers[j] > numbers[j + 1]:
                Swap numbers[j] and numbers[j + 1]
                swaps = swaps + 1

    Print "Minimum exchange operations : " + swaps

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;

    while (cin >> N) {
        vector<int> numbers(N);

        for (int i = 0; i < N; i++) {
            cin >> numbers[i];
        }

        int swaps = 0;

        for (int i = 0; i < N - 1; i++) {
            for (int j = 0; j < N - i - 1; j++) {
                if (numbers[j] > numbers[j + 1]) {
                    swap(numbers[j], numbers[j + 1]);
                    swaps++;
                }
            }
        }

        cout << "Minimum exchange operations : "
             << swaps << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
3
1 2 3
3
2 3 1
```

**Expected Output:**

```text
Minimum exchange operations : 0
Minimum exchange operations : 2
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input Numbers | Expected Output |
|---|---:|
| 1 2 3 4 | 0 |
| 4 3 2 1 | 6 |
| 2 1 | 1 |
| 3 1 2 | 2 |
| 5 1 4 2 3 | 6 |

## 7. Difference and Reflection

Through this problem, I learned how to use Bubble Sort to arrange numbers and count the minimum number of adjacent swaps.

Important concepts:

- `vector<int>`: Stores the input numbers.
- Nested `for` loops: Compare adjacent elements.
- `swap()`: Exchanges two neighboring numbers.
- `swaps++`: Counts each exchange operation.
- `while (cin >> N)`: Reads multiple test cases until EOF.

I learned that Bubble Sort can calculate the minimum number of adjacent swaps because each inversion must be corrected through an adjacent exchange.

### Time Complexity

- Bubble Sort: \(O(N^2)\).
- Space Complexity: \(O(N)\) for storing the numbers.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed Bubble Sort and adjacent swap counting. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases until EOF.
- [x] Store the input numbers.
- [x] Compare adjacent elements.
- [x] Swap elements when they are in the wrong order.
- [x] Count every swap operation.
- [x] Sort numbers in ascending order.
- [x] Print the required output format.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
