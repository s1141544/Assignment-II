# Code Review Report: UVa 11417 - GCD

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 11417
- **Problem Title:** GCD
- **Problem Link:** [UVa 11417](https://onlinejudge.org/external/114/11417.pdf)
- **Language / Version:** C++17
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src/11417.cpp](./src/11417.cpp)
- **Review Date:** 2026-12-29

## 2. Problem Statement in My Own Words

This problem asks us to calculate the sum of the greatest common divisors (GCD) of all pairs of integers from 1 to N.

- Each input contains an integer N.
- N represents the upper limit of the numbers.
- We need to consider every pair `(i, j)` where `1 <= i < j <= N`.
- For each pair, calculate the GCD of the two numbers.
- Add all GCD values together.
- The input ends when N = 0.
- The program must print the total GCD sum for each input.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
- The problem requires calculating GCD values for many pairs of numbers.
- Each pair must only be counted once.
- The condition `i < j` prevents duplicate pairs and pairs with equal numbers.
- Since N can be as large as 500 and there can be multiple test cases, calculating everything repeatedly is unnecessary.
- I decided to use Precomputation to calculate and store the answers before reading the queries.

### Final Strategy
1. Create an array `G[501]` to store the answers.
2. Initialize all elements to zero.
3. Calculate the answers for N from 2 to 500.
4. Start each new answer with the previous result using `G[n] = G[n - 1]`.
5. Loop from `i = 1` to `n - 1`.
6. Calculate `gcd(i, n)` using the Euclidean algorithm through `std::gcd`.
7. Add each GCD result to `G[n]`.
8. Read input values until N = 0.
9. Print the precomputed answer `G[N]`.

### Complexity Analysis
- **Precomputation Time Complexity:** O(N² log N).
- **Space Complexity:** O(N).
- **Query Time Complexity:** O(1) per input.

The answers are calculated once and stored in an array. Each query can then be answered immediately without repeating the calculations.

## 4. Pseudocode

```text id="f3v8ma"
START

CREATE array G[501] and initialize all values to 0

FOR n = 2 TO 500:

    G[n] = G[n - 1]

    FOR i = 1 TO n - 1:

        G[n] = G[n] + GCD(i, n)

    END FOR

END FOR

WHILE input N can be read:

    IF N == 0:
        STOP

    PRINT G[N]

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code
No previous source code or failed submission is available for this problem.

### Correct Code

```cpp id="j8t4nx"
#include <iostream>
#include <numeric>
using namespace std;

int main() {
    long long G[501] = {0};

    // Precompute answers for N from 2 to 500
    for (int n = 2; n <= 500; n++) {
        G[n] = G[n - 1];

        for (int i = 1; i < n; i++) {
            G[n] += gcd(i, n);
        }
    }

    int N;

    while (cin >> N && N != 0) {
        cout << G[N] << endl;
    }

    return 0;
}
```

### Why It Works
- `G[n - 1]` contains the sum of all GCD pairs for numbers up to `n - 1`.
- When a new number `n` is added, only the pairs containing `n` need to be calculated.
- The inner loop checks every pair `(i, n)` where `i < n`.
- `std::gcd(i, n)` calculates the greatest common divisor of each pair.
- Adding these values to the previous result produces the correct answer for `G[n]`.
- Precomputation allows multiple input values to be answered efficiently.

## 6. Test Evidence

| Test Category | Input | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `10` | `67` | Pending | Test a small input |
| Normal case | `100` | `13015` | Pending | Test a medium input |
| Normal case | `500` | `442011` | Pending | Test the maximum input |
| Boundary case | `2` | `1` | Pending | Test the minimum valid input |
| Boundary case | `3` | `3` | Pending | Test a small range |
| Edge case | `0` | No output | Pending | Test the termination condition |
| Multiple inputs | `10 100 500 0` | `67 13015 442011` (one per line) | Pending | Test multiple queries |

These test cases cover small inputs, the maximum input, and the termination condition. Actual results should be recorded after running the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available. Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Uses cumulative GCD calculations |
| Pair Handling | Not available | Counts only pairs where i < j |
| GCD Calculation | Not available | Uses `std::gcd` |
| Optimization | Not available | Uses precomputation |
| Output Handling | Not available | Prints stored answers for each query |
| Complexity | Not available | O(N² log N) preprocessing |

### Reflection

- **Root cause:** No previous failed source code is available to identify a specific programming mistake.
- **Lesson learned:** I learned how to calculate GCD values, avoid counting duplicate pairs, and use precomputation to answer multiple queries efficiently.
- **Next action:** I will practice more problems involving number theory, GCD, and precomputation techniques.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11417 - GCD | ChatGPT | Helped me understand the problem and improve my problem-solving approach. | Yes, independently verified. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was unavailable.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
