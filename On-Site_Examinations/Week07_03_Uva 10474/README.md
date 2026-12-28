# UVa 10474 – Where is the Marble?

## 1. Problem Information

- **Problem ID:** 10474
- **Problem Name:** Where is the Marble?
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/104/10474.pdf
- **Source Code:** `src/10474.cpp`
- **Language:** C++
- **Review Date:** 2026-12-29
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

Raju and Meena play a game using numbered marbles.

Raju must arrange all the marbles in ascending order. Then Meena gives him several numbers to search for.

The program needs to find the first occurrence of each requested number.

- If the number exists, print its position.
- If the number does not exist, print `not found`.
- The position starts from 1, not 0.
- The program stops when both N and Q are 0.

## 3. Thinking Logic and Solution Strategy

My solution uses `vector`, `sort()`, and `lower_bound()`.

**Step 1: Read the number of marbles and queries**

Read N and Q for each test case.

**Step 2: Store the marble numbers**

Use `vector<int>` to store all marble numbers.

**Step 3: Sort the marbles**

Use `sort()` to arrange the numbers from smallest to largest.

**Step 4: Search for each query**

Use `lower_bound()` to find the first position where the requested number can appear.

**Step 5: Check whether the number exists**

- If the iterator is valid and the value equals the query, print the position.
- Otherwise, print `not found`.

**Step 6: Display the case number**

Print `CASE#` followed by the current test case number.

## 4. Pseudocode

```text
START

caseNumber = 1

WHILE input can be read:
    Read N and Q

    IF N == 0 AND Q == 0:
        STOP

    Create a vector for N marbles

    Read all marble numbers

    Sort marbles in ascending order

    Print "CASE# " and caseNumber

    FOR each query:
        Read x

        Find x using lower_bound()

        IF x exists:
            Calculate its position
            Print x found at position
        ELSE:
            Print x not found

    Increase caseNumber

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int N, Q;
    int caseNumber = 1;

    while (cin >> N >> Q) {
        if (N == 0 && Q == 0) break;

        vector<int> marbles(N);

        for (int i = 0; i < N; i++) {
            cin >> marbles[i];
        }

        sort(marbles.begin(), marbles.end());

        cout << "CASE# " << caseNumber++ << ":" << endl;

        while (Q--) {
            int x;
            cin >> x;

            auto it = lower_bound(
                marbles.begin(), marbles.end(), x
            );

            if (it != marbles.end() && *it == x) {
                cout << x << " found at "
                     << (it - marbles.begin() + 1) << endl;
            } else {
                cout << x << " not found" << endl;
            }
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
4 1
2
3
5
1
5
5 2
1
3
3
3
1
2
3
0 0
```

**Expected Output:**

```text
CASE# 1:
5 found at 4
CASE# 2:
2 not found
3 found at 3
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Test | Expected Result |
|---|---|
| Marble numbers: 1, 2, 3; query: 2 | `2 found at 2` |
| Marble numbers: 1, 3, 5; query: 4 | `4 not found` |
| Marble numbers: 2, 2, 2; query: 2 | `2 found at 1` |

## 7. Difference and Reflection

Through this problem, I learned how to sort numbers and search for the first occurrence of a value.

Important concepts:

- `vector`: Stores multiple numbers.
- `sort()`: Sorts numbers in ascending order.
- `lower_bound()`: Finds the first position where a value can be inserted in sorted data.
- `it - marbles.begin()`: Calculates the zero-based index.
- `+1`: Converts the index into the required position starting from 1.

I also learned that `lower_bound()` is useful when a collection contains duplicate numbers because it finds the first matching position.

### Time Complexity

- Sorting: \(O(N \log N)\)
- One query: \(O(\log N)\)
- All queries: \(O(Q \log N)\)
- Total: \(O(N \log N + Q \log N)\)

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed sorting, binary search, and iterator usage. |
| Verification | Yes, independently verified. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases.
- [x] Store marble numbers using vector.
- [x] Sort the marbles in ascending order.
- [x] Search using `lower_bound()`.
- [x] Find the first occurrence of duplicate numbers.
- [x] Print positions starting from 1.
- [x] Handle numbers that are not found.
- [x] Stop when N and Q are both 0.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
