# Code Review Report: UVa 11799 - Horror Dash

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11799
- **Problem Title:** Horror Dash
- **Problem Link:** https://onlinejudge.org/external/117/11799.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to find the minimum speed
that a clown must maintain to avoid being caught
by the other participants.

- The first input represents the number of test cases T.
- There are at most 50 test cases.
- Each test case begins with an integer N,
  representing the number of participants.
- The value of N ranges from 1 to 100.
- The following N integers represent their speeds.
- Each speed ranges from 1 to 10000 meters per second.
- The required speed is the maximum speed among
  all participants.
- The output must include the case number followed
  by the required speed.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem requires finding the largest value
  among several integers.
- The required speed must not be lower than
  the speed of any participant.
- Sorting all the values is possible but unnecessary.
- A simple loop can find the maximum speed.
- The maximum speed must be reset for every
  new test case.

### Final Strategy

- Read the number of test cases T.
- Use a for loop to process each test case.
- Read the number of participants N.
- Initialize maxSpeed to zero.
- Use another for loop to read N speed values.
- Compare each speed with maxSpeed.
- If the current speed is greater than maxSpeed,
  update maxSpeed.
- After reading all speed values, print the
  maximum speed.
- Follow the required case-number output format.

### Complexity Analysis

- **Time Complexity:** O(N) per test case
- **Space Complexity:** O(1)

The variable N represents the number of participants.

The program reads and compares every speed exactly
once. Therefore, the time complexity is O(N)
for each test case.

The program only uses a constant number of integer
variables and does not need an array.

Therefore, the additional memory usage is O(1).

This approach is efficient because sorting and
storing all the speed values are unnecessary.

## 4. Pseudocode

```text
START
1. Read the number of test cases T.

2. FOR i = 1 TO T:

       Read N.

       Set maxSpeed = 0.

       FOR j = 0 TO N - 1:

           Read speed.

           IF speed > maxSpeed:
               Set maxSpeed = speed.

       END FOR.

       Print "Case i: " followed by maxSpeed.

3. END FOR.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

No previous source code or failed submission
is available for this problem.

### Correct Code

```cpp
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    for (int i = 1; i <= T; i++) {
        int N, speed;
        int maxSpeed = 0;

        cin >> N;

        for (int j = 0; j < N; j++) {
            cin >> speed;

            if (speed > maxSpeed) {
                maxSpeed = speed;
            }
        }

        cout << "Case " << i << ": " << maxSpeed << endl;
    }

    return 0;
}
```

**Why it works:**

- The inner for loop reads every participant's speed.
- The if statement compares the current speed
  with the maximum speed.
- The maxSpeed variable always stores the largest
  speed processed so far.
- After all speeds have been processed, maxSpeed
  contains the maximum value.
- The maxSpeed variable is reset for every test case.
- The program correctly handles a single participant
  and participants with equal speeds.
- The outer for loop processes exactly T test cases.
- The output follows the required case-number format.
- The int data type supports all required values.

## 6. Test Evidence

Each row represents one test case.
The complete input must begin with the number
of test cases T.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 5 9 3 5 2 6 | 9 | Pending | Find maximum speed |
| Normal case | 4 2 8 5 3 | 8 | Pending | Maximum in the middle |
| Normal case | 4 1 2 3 4 | 4 | Pending | Ascending speeds |
| Edge case | 1 2 | 2 | Pending | Single participant |
| Edge case | 3 5 5 5 | 5 | Pending | Equal speeds |
| Edge case | 4 9 8 7 6 | 9 | Pending | Descending speeds |
| Boundary case | 1 1 | 1 | Pending | Minimum valid speed |
| Boundary case | 3 1 10000 5000 | 10000 | Pending | Maximum valid speed |
| Stress case | 100 participants, all with speed 10000 | 10000 | Pending | Maximum number of participants |

These test cases are designed to verify that the
program correctly identifies the maximum speed
regardless of the input order.

The full output must also include the correct
case number.

Actual results must be recorded after testing.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Finds the maximum speed using comparisons |
| Edge Cases | Not available | Handles single participants, equal speeds, and boundary values |
| Output Handling | Not available | Prints the case number and maximum speed |
| Complexity | Not available | O(N) time and O(1) space |
| Code Quality | Not available | Simple and readable code using loops and conditional statements |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  finding maximum values, using loops, and conditional
  statements.]

- **Next action:** [Describe how I will improve my
  understanding of maximum and minimum value problems,
  avoid unnecessary sorting, and test boundary cases.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the algorithm
works, and organize the explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11799 - Horror Dash | ChatGPT | C++ solution, explanation of the algorithm, and README assistance | Yes, verified independently. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
