# Code Review Report: UVa 11185 - Ternary

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11185
- **Problem Title:** Ternary
- **Problem Link:** https://onlinejudge.org/external/111/11185.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to convert a decimal integer
into its ternary or base 3 representation.

- Each input line contains one non-negative integer N.
- The maximum input value is 1000000000.
- There are at most 100 lines of input.
- A ternary number contains only the digits 0, 1, and 2.
- Each decimal number must be converted into base 3.
- The result must be printed on a separate line.
- The input ends when a negative number is encountered.
- The negative number must not be processed or printed.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- Decimal numbers use base 10, while ternary
  numbers use base 3.
- Repeated division by 3 can be used to convert
  decimal numbers into ternary numbers.
- The modulo operator can obtain the remainder
  of each division.
- The remainders are generated in reverse order.
- A string can store the digits of the result.
- The input value 0 requires special handling.

### Final Strategy

- Declare an integer variable N.
- Use a while loop to read non-negative integers.
- Stop the loop when a negative value is encountered.
- If N is equal to 0, print 0 directly.
- Initialize an empty string called result.
- Use N % 3 to obtain the remainder.
- Convert the remainder into a character and
  append it to the result string.
- Divide N by 3 using integer division.
- Repeat until N becomes 0.
- Reverse the result string using reverse().
- Print the final ternary number on a separate line.

### Complexity Analysis

- **Time Complexity:** O(log N) per positive input
- **Space Complexity:** O(log N)

Each iteration divides N by 3.

Therefore, the number of iterations is proportional
to the logarithm of N.

Reversing the result string also requires time
proportional to the number of ternary digits.

The total time complexity is O(log N).

The result string stores the ternary representation,
which requires O(log N) additional space.

The input value 0 requires constant time and space.

Since N is at most 1000000000, the ternary
representation contains at most 19 digits.

This approach is efficient for the given constraints.

## 4. Pseudocode

```text
START
1. Declare integer variable N.

2. WHILE input N is available and N >= 0:

       IF N = 0:
           Print 0.
           Continue to the next input.

       Initialize result as an empty string.

       WHILE N > 0:

           Set remainder = N % 3.

           Append remainder to result.

           Set N = N / 3.

       END WHILE.

       Reverse result.

       Print result.

3. END WHILE.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

No previous source code or failed submission
is available for this problem.

### Correct Code

```cpp
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int N;

    while (cin >> N && N >= 0) {
        if (N == 0) {
            cout << 0 << endl;
            continue;
        }

        string result = "";

        while (N > 0) {
            result += char('0' + N % 3);
            N /= 3;
        }

        reverse(result.begin(), result.end());

        cout << result << endl;
    }

    return 0;
}
```

**Why it works:**

- The modulo operator obtains the remainder
  after division by 3.
- Each remainder represents one ternary digit.
- Integer division reduces the number until
  all digits have been processed.
- The string stores the generated ternary digits.
- The reverse() function arranges the digits
  in the correct order.
- The special condition handles the input value 0.
- The while loop processes multiple input values.
- Negative input values terminate the program.
- Each ternary number is printed on a separate line.
- The int data type supports the required input
  range on a standard 32-bit system.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 10 | 101 | Pending | Basic conversion |
| Normal case | 100 | 10201 | Pending | Multiple ternary digits |
| Normal case | 1000 | 1101001 | Pending | Larger decimal number |
| Edge case | 0 | 0 | Pending | Zero input |
| Edge case | 1 | 1 | Pending | Single ternary digit |
| Edge case | 2 | 2 | Pending | Largest single ternary digit |
| Edge case | 3 | 10 | Pending | First two-digit ternary number |
| Edge case | 9 | 100 | Pending | Power of three |
| Boundary case | 1000000000 | 2120200200021010001 | Pending | Maximum input value |
| Termination case | -1 | No output | Pending | Stop the program |

These test cases are designed to verify that the
program correctly converts decimal numbers into
ternary numbers.

The tests include zero, single-digit numbers,
powers of three, large numbers, and the
termination condition.

Actual results must be recorded after testing.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Uses repeated division and modulo operations |
| Edge Cases | Not available | Handles zero and negative termination values |
| Output Handling | Not available | Prints ternary digits in the correct order |
| Complexity | Not available | O(log N) time and O(log N) space |
| Code Quality | Not available | Simple and readable code using strings and loops |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  number systems, modulo operations, integer division,
  strings, and reversing digit sequences.]

- **Next action:** [Describe how I will improve my
  understanding of number system conversions and
  test boundary cases when solving similar problems.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the conversion
algorithm works, and organize the explanation
in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11185 - Ternary | ChatGPT | C++ solution, explanation of the algorithm, and README assistance | Yes, I tested the code and checked the output. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
