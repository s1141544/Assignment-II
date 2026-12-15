
# Code Review Report: UVa 11498 - Division of Nlogonia

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11498
- **Problem Title:** Division of Nlogonia
- **Problem Link:** https://onlinejudge.org/external/114/11498.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-12-15

## 2. Problem Statement in My Own Words

This problem asks us to determine the location of
a residence based on a given division point.

- Each test case begins with an integer K,
  representing the number of queries.
- The coordinates N and M represent the division point.
- Each query contains two coordinates, X and Y,
  representing the location of a residence.
- The division point separates the land into
  four different regions.
- If the residence is located on a border line,
  the program must print "divisa".
- Otherwise, the program must print NE, NO, SE, or SO
  according to the location of the residence.
- The input ends when K is equal to zero.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem can be solved using coordinate comparisons.
- The division point separates the coordinate plane
  into four regions.
- The coordinates may contain positive, negative,
  or zero values.
- The border condition must be checked first.
- Conditional statements can determine the correct region.
- A loop is needed to process multiple test cases
  until the termination value is reached.

### Final Strategy

- Declare five integer variables: K, N, M, X, and Y.
- Use a while loop to read K until K equals zero.
- Read N and M as the division point.
- Use a for loop to process K queries.
- Read X and Y for each residence.
- If X equals N or Y equals M, print "divisa".
- If X > N and Y > M, print "NE".
- If X < N and Y > M, print "NO".
- If X > N and Y < M, print "SE".
- Otherwise, print "SO".
- Print each result on a separate line.

### Complexity Analysis

- **Time Complexity:** O(Q)
- **Space Complexity:** O(1)

The variable Q represents the total number of queries
across all test cases.

Each query requires a fixed number of coordinate
comparisons. Therefore, the execution time increases
linearly with the total number of queries.

The program only uses a fixed number of integer
variables and does not require arrays.

Therefore, the additional memory usage is constant.

## 4. Pseudocode

```text
START
1. WHILE input K is available AND K != 0:
       Read N and M.

       FOR i = 0 TO K - 1:
           Read X and Y.

           IF X == N OR Y == M:
               Print "divisa".

           ELSE IF X > N AND Y > M:
               Print "NE".

           ELSE IF X < N AND Y > M:
               Print "NO".

           ELSE IF X > N AND Y < M:
               Print "SE".

           ELSE:
               Print "SO".

       END FOR.
2. END WHILE.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

No previous source code or failed submission is
available for this problem.

### Correct Code

The following is the proposed solution.

```cpp
#include <iostream>
using namespace std;

int main() {
    int K, N, M, X, Y;

    while (cin >> K && K != 0) {
        cin >> N >> M;

        for (int i = 0; i < K; i++) {
            cin >> X >> Y;

            if (X == N || Y == M) {
                cout << "divisa" << endl;
            } else if (X > N && Y > M) {
                cout << "NE" << endl;
            } else if (X < N && Y > M) {
                cout << "NO" << endl;
            } else if (X > N && Y < M) {
                cout << "SE" << endl;
            } else {
                cout << "SO" << endl;
            }
        }
    }

    return 0;
}
```

**Why it works:**

- The while loop processes multiple test cases.
- The program stops when K equals zero.
- The for loop processes every residence query.
- The border condition is checked before the
  four regional conditions.
- The logical OR operator ensures that a residence
  on either border line is classified as "divisa".
- The logical AND operator checks both coordinates
  when determining a region.
- Comparing the coordinates correctly identifies
  the location of each residence.
- The program supports positive, negative,
  and zero coordinates.
- Each query produces exactly one output line.

## 6. Test Evidence

### Sample Input

```text
3
2 1
10 10
-10 1
0 33
4
-1000 -1000
-1000 -1000
0 0
-2000 -10000
-999 -1001
0
```

### Expected Sample Output

```text
NE
divisa
NO
divisa
NE
SO
SE
```

### Actual Sample Output

```text
NE
divisa
NO
divisa
NE
SO
SE
```

### Test Case Table

| Test Category | Division Point | Residence | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|---|
| Normal case | (2, 1) | (10, 10) | NE | NE | Northeast region |
| Normal case | (2, 1) | (0, 33) | NO | NO | Northwest region |
| Normal case | (0, 0) | (1, -1) | SE | SE | Southeast region |
| Normal case | (0, 0) | (-1, -1) | SO | SO | Southwest region |
| Edge case | (0, 0) | (0, 5) | divisa | divisa | Vertical border |
| Edge case | (0, 0) | (5, 0) | divisa | divisa | Horizontal border |
| Edge case | (0, 0) | (0, 0) | divisa | divisa | Exact division point |
| Edge case | (-1000, -1000) | (-1000, -1000) | divisa | divisa | Negative division point |
| Normal case | (-1000, -1000) | (-2000, -10000) | SO | SO | Negative coordinates |
| Boundary case | (9999, -9999) | (10000, -10000) | SE | SE | Maximum coordinate values |
| Boundary case | (9999, -9999) | (-10000, 10000) | NO | NO | Minimum and maximum coordinates |
| Termination case | K = 0 | Not applicable | No output | No output | End of input |

The program was compiled and tested with AI assistance.

The sample output and additional test results matched
the expected results.

These test cases verify that the program handles
all four regions, border conditions, negative
coordinates, zero values, boundary values,
and input termination correctly.

Independent verification by the student is still
required before completing the final checklist.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Compares residence coordinates with the division point |
| Conditional Statements | Not available | Uses if-else statements to determine regions |
| Edge Cases | Not available | Handles borders, zero, and negative coordinates |
| Input Handling | Not available | Processes multiple test cases until K equals zero |
| Output Handling | Not available | Prints one classification for each query |
| Complexity | Not available | O(Q) time and O(1) space |
| Code Quality | Not available | Simple and readable code using loops and conditions |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error. However,
  using incorrect comparison operators, checking
  regional conditions before border conditions,
  or forgetting the termination value could
  produce incorrect results.

- **Lesson learned:** [Describe what I learned about
  coordinate comparisons, conditional statements,
  logical operators, and nested loops.]

- **Next action:** [Describe how I will check input
  termination, coordinate conditions, output formatting,
  and edge cases before submitting my code.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain coordinate comparisons,
analyze the algorithm, test the program, and prepare
the Markdown explanation.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11498 - Division of Nlogonia | ChatGPT | C++ solution, coordinate comparison explanation, algorithm analysis, program testing | independent verification |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
