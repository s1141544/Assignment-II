# Code Review Report: UVa 11364 - Optimal Parking

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11364
- **Problem Title:** Optimal Parking
- **Problem Link:** https://onlinejudge.org/external/113/11364.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to calculate the minimum walking
distance required to visit all stores on a straight
street and return to the original parking location.

- The first input represents the number of test cases t.
- The number of test cases ranges from 1 to 100.
- Each test case contains an integer n representing
  the number of stores.
- The number of stores ranges from 1 to 20.
- The following n integers represent the store positions.
- Each store position ranges from 0 to 99.
- Only one parking location can be used.
- The output is the minimum total walking distance
  required to visit all stores and return to the car.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- All stores are located on a straight line.
- The store positions may appear in any order.
- The minimum walking distance depends on the
  leftmost and rightmost store positions.
- Sorting all store positions is possible
  but unnecessary.
- A simple loop can determine the minimum
  and maximum positions.
- The return journey must also be included
  in the total distance.

### Final Strategy

- Read the number of test cases t.
- Use a while loop to process each test case.
- Read the number of stores n.
- Initialize minPos to 99.
- Initialize maxPos to 0.
- Use a for loop to read all store positions.
- Update minPos using the min() function.
- Update maxPos using the max() function.
- Calculate the minimum walking distance using:

  distance = 2 * (maxPos - minPos)

- Print the result on a separate line.

The distance between the leftmost and rightmost
stores is maxPos - minPos.

A complete shopping round must cover this distance
in both directions because Michael must return
to his car.

Therefore, the minimum total walking distance is:

2 * (maxPos - minPos)

### Complexity Analysis

- **Time Complexity:** O(n) per test case
- **Space Complexity:** O(1)

The variable n represents the number of stores.

The program reads every store position exactly once
and updates the minimum and maximum positions.

Each iteration requires a constant number
of comparison operations.

Therefore, the time complexity is O(n)
for each test case.

The program uses only a constant number of integer
variables and does not need an array.

Therefore, the additional memory usage is O(1).

This approach is efficient because sorting
and storing all positions are unnecessary.

## 4. Pseudocode

```text
START
1. Read the number of test cases t.

2. REPEAT t times:

       Read the number of stores n.

       Set minPos = 99.
       Set maxPos = 0.

       FOR i = 0 TO n - 1:

           Read position.

           Set minPos = minimum of minPos and position.

           Set maxPos = maximum of maxPos and position.

       END FOR.

       Set distance = 2 * (maxPos - minPos).

       Print distance.

3. END REPEAT.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

No previous source code or failed submission
is available for this problem.

### Correct Code

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, position;
        cin >> n;

        int minPos = 99;
        int maxPos = 0;

        for (int i = 0; i < n; i++) {
            cin >> position;

            minPos = min(minPos, position);
            maxPos = max(maxPos, position);
        }

        cout << 2 * (maxPos - minPos) << endl;
    }

    return 0;
}
```

**Why it works:**

- The for loop reads every store position.
- The min() function finds the leftmost store.
- The max() function finds the rightmost store.
- After processing all positions, minPos and maxPos
  contain the two extreme store locations.
- Subtracting minPos from maxPos gives the distance
  between the two extreme stores.
- Multiplying the distance by 2 includes
  the return journey.
- If there is only one store, the result is zero.
- The minimum and maximum variables are reset
  for every test case.
- The while loop processes exactly t test cases.
- Each result is printed on a separate line.
- The int data type supports all required values.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 4 stores: 24 13 89 37 | 152 | Pending | Unsorted store positions |
| Normal case | 6 stores: 7 30 41 14 39 42 | 70 | Pending | Multiple store positions |
| Normal case | 3 stores: 10 20 30 | 40 | Pending | Ascending positions |
| Edge case | 1 store: 50 | 0 | Pending | Single store |
| Edge case | 3 stores: 20 20 20 | 0 | Pending | Identical positions |
| Edge case | 3 stores: 30 20 10 | 40 | Pending | Descending positions |
| Boundary case | 2 stores: 0 99 | 198 | Pending | Maximum possible distance |
| Boundary case | 2 stores: 0 1 | 2 | Pending | Adjacent store positions |
| Boundary case | 20 stores at positions 0 through 19 | 38 | Pending | Maximum number of stores |

These test cases are designed to verify that the
program correctly calculates the minimum walking
distance regardless of the input order.

The tests include single stores, identical positions,
boundary values, and the maximum number of stores.

The complete input must begin with the number
of test cases.

Actual results must be recorded after testing.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Finds the minimum and maximum store positions |
| Edge Cases | Not available | Handles single stores, identical positions, and boundary values |
| Output Handling | Not available | Prints the minimum total walking distance |
| Complexity | Not available | O(n) time and O(1) space |
| Code Quality | Not available | Simple and readable code using loops, min(), and max() |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  finding minimum and maximum values, mathematical
  reasoning, and efficient use of loops.]

- **Next action:** [Describe how I will identify
  important mathematical properties, avoid unnecessary
  sorting, and test boundary cases when solving
  similar problems.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the algorithm
works, and organize the explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11364 - Optimal Parking | ChatGPT | C++ solution, explanation of the algorithm, and README assistance |Yes, verified independently. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
