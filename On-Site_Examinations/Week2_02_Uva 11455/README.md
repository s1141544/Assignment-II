
# Code Review Report: UVa 11455 - Behold My Quadrangle

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11455
- **Problem Title:** Behold My Quadrangle
- **Problem Link:** https://onlinejudge.org/external/114/11455.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-12-15

## 2. Problem Statement in My Own Words

This problem asks us to determine what type of
quadrilateral can be formed using four given side lengths.

- The first integer represents the number of test cases.
- Each test case contains four integer side lengths.
- A square has four equal positive sides.
- A rectangle has two pairs of equal positive sides.
- A quadrangle can be formed when the sum of the three
  shortest sides is greater than the longest side.
- If the sides cannot form a valid quadrangle,
  the program must print "banana".
- Each test case must produce exactly one output line.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The four side lengths may appear in any order.
- Comparing unsorted sides can make the conditions
  unnecessarily complicated.
- Sorting the four sides makes the comparisons easier.
- A valid quadrangle must have positive side lengths.
- The longest side must be shorter than the sum
  of the other three sides.
- A square must be checked before a rectangle
  because every square is also a rectangle.

### Final Strategy

- Declare an integer T for the number of test cases.
- Use a while loop to process each test case.
- Declare an array of four long long integers.
- Read the four side lengths.
- Sort the array in ascending order.
- Check whether any side is invalid or whether
  the quadrangle inequality is not satisfied.
- If invalid, print "banana".
- If all four sides are equal, print "square".
- If there are two pairs of equal sides,
  print "rectangle".
- Otherwise, print "quadrangle".
- Use long long to prevent integer overflow.

### Complexity Analysis

- **Time Complexity:** O(T)
- **Space Complexity:** O(1)

The variable T represents the number of test cases.

Sorting generally requires O(n log n) time.
However, this problem always contains exactly four
side lengths in each test case.

Therefore, sorting and checking the conditions
require constant time for each test case.

The total execution time is O(T).

The program uses an array of four elements and
a fixed number of variables. Therefore, the
additional memory usage is constant.

## 4. Pseudocode

```text
START
1. Read T, the number of test cases.
2. WHILE T > 0:
       Read four side lengths into array a.
       Sort array a in ascending order.

       IF a[0] <= 0 OR
          a[0] + a[1] + a[2] <= a[3]:
           Print "banana".

       ELSE IF a[0] == a[3]:
           Print "square".

       ELSE IF a[0] == a[1] AND a[2] == a[3]:
           Print "rectangle".

       ELSE:
           Print "quadrangle".

       Decrease T by 1.
3. END WHILE.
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
#include <algorithm>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long a[4];

        for (int i = 0; i < 4; i++) {
            cin >> a[i];
        }

        sort(a, a + 4);

        if (a[0] <= 0 || a[0] + a[1] + a[2] <= a[3]) {
            cout << "banana" << endl;
        } else if (a[0] == a[3]) {
            cout << "square" << endl;
        } else if (a[0] == a[1] && a[2] == a[3]) {
            cout << "rectangle" << endl;
        } else {
            cout << "quadrangle" << endl;
        }
    }

    return 0;
}
```

**Why it works:**

- The while loop processes all test cases.
- The array stores the four side lengths.
- The sort function arranges the sides in ascending order.
- Invalid side lengths are checked first.
- The quadrangle inequality determines whether
  a valid quadrangle can be formed.
- If the smallest and largest sides are equal,
  all four sides must be equal.
- Two pairs of equal sides can form a rectangle.
- Other valid combinations can form a quadrangle.
- The long long data type prevents integer overflow.
- Each test case produces exactly one output line.

## 6. Test Evidence

### Sample Input

```text
4
10 8 7 6
9 1 9 1
29 29 29 29
5 12 30 7
```

### Expected Sample Output

```text
quadrangle
rectangle
square
banana
```

### Test Case Table

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 10 8 7 6 | quadrangle | Pending | Valid quadrangle |
| Normal case | 9 1 9 1 | rectangle | Pending | Two pairs of equal sides |
| Normal case | 29 29 29 29 | square | Pending | Four equal sides |
| Normal case | 5 12 30 7 | banana | Pending | Invalid quadrangle |
| Edge case | 1 1 1 1 | square | Pending | Minimum positive sides |
| Edge case | 1 1 1 3 | banana | Pending | Degenerate quadrangle |
| Edge case | 0 0 0 0 | banana | Pending | Zero side lengths |
| Edge case | 0 2 2 2 | banana | Pending | Invalid zero side |
| Edge case | 5 2 5 2 | rectangle | Pending | Unsorted input |
| Edge case | 1 2 3 5 | quadrangle | Pending | Valid inequality |
| Boundary case | 1073741824 1073741824 1073741824 1073741824 | square | Pending | Large integer handling |

These test cases are designed to verify that the
program correctly handles squares, rectangles,
quadrangles, invalid shapes, zero values,
unsorted input, and large integers.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Classifies four side lengths using conditional statements |
| Sorting | Not available | Sorts side lengths in ascending order |
| Edge Cases | Not available | Handles zero values and invalid quadrangles |
| Data Type | Not available | Uses long long to prevent integer overflow |
| Output Handling | Not available | Prints the correct shape classification |
| Complexity | Not available | O(T) time and O(1) space |
| Code Quality | Not available | Simple and readable code |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error. However,
  checking rectangles before squares, ignoring invalid
  side lengths, or using an incorrect quadrangle
  inequality could produce incorrect results.

- **Lesson learned:** [Describe what I learned about
  arrays, sorting, conditional statements, geometric
  inequalities, and integer data types.]

- **Next action:** [Describe how I will check the order
  of conditions, input constraints, and edge cases
  before submitting my code.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain sorting and geometric
conditions, analyze the algorithm, and prepare
the Markdown explanation.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|--
| UVa 11455 - Behold My Quadrangle | ChatGPT | C++ solution, sorting explanation, algorithm analysise | independent verification |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
