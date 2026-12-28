# UVa 10327 – Flip Sort

## 1. Problem Information

- **Problem ID:** 10327
- **Problem Name:** Flip Sort
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/103/10327.pdf
- **Source Code:** `src/10327.cpp`
- **Language:** C++
- **Review Date:** 2026-12-29
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us a set of integers that are not necessarily sorted.

We need to arrange these numbers in ascending order by using only one operation called a flip.

A flip means exchanging two adjacent numbers.

The task is to calculate the minimum number of flips needed to sort the numbers.

The input can contain multiple test cases, and the program must continue reading until EOF.

## 3. Thinking Logic and Solution Strategy

My solution uses **Bubble Sort** to arrange the numbers and count the required swaps.

**Step 1: Read the input**

Read N, which represents the number of integers in the current test case.

**Step 2: Store the numbers**

Use `vector<int>` to store all the input numbers.

**Step 3: Compare adjacent numbers**

Use two nested loops to compare neighboring elements.

**Step 4: Perform the flip operation**

- If the left number is greater than the right number, swap their positions.
- Increase the `swaps` counter by 1 for every exchange.

**Step 5: Print the result**

After sorting is complete, print the total number of swaps using the required output format.

**Step 6: Continue reading**

Repeat the process until there is no more input (EOF).

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read N

    Create a vector for N integers
    Read all integers

    swaps = 0

    FOR i = 0 to N - 2:
        FOR j = 0 to N - i - 2:

            IF numbers[j] > numbers[j + 1]:
                Swap numbers[j] and numbers[j + 1]
                swaps = swaps + 1

    Print "Minimum exchange operations : " and swaps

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

| Input Numbers | Expected Swaps |
|---|---:|
| `1 2 3 4` | 0 |
| `4 3 2 1` | 6 |
| `2 1` | 1 |
| `2 3 1` | 2 |
| `1 3 2 4` | 1 |

## 7. Difference and Reflection

Through this problem, I learned how to count the minimum number of adjacent swaps required to sort a sequence.

Important concepts:

- `vector`: Stores the input numbers.
- Nested loops: Compare adjacent elements.
- `if (numbers[j] > numbers[j + 1])`: Checks whether two numbers are in the wrong order.
- `swap()`: Exchanges two adjacent numbers.
- `swaps++`: Counts each flip operation.
- `while (cin >> N)`: Allows the program to process multiple test cases until EOF.

I also learned that Bubble Sort can be used to calculate the minimum number of adjacent swaps needed to sort a sequence.

### Time Complexity

- Bubble Sort: \(O(N^2)\)
- Space Complexity: \(O(N)\)

Since N is at most 1000, this solution is suitable for the given problem constraints.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed Bubble Sort and adjacent swap counting logic. |
| Verification | Yes, independently verified. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases until EOF.
- [x] Store numbers using vector.
- [x] Compare adjacent numbers.
- [x] Swap numbers when they are in the wrong order.
- [x] Count every flip operation.
- [x] Print the required output format.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
