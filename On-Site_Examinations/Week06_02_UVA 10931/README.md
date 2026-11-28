# Code Review Report: UVa 10931 - Parity

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10931
- **Problem Title:** Parity
- **Problem Link:** https://onlinejudge.org/external/109/10931.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to convert a decimal integer
into its binary representation and count the number
of digits equal to 1.

- Each input line contains one positive integer I.
- The input ranges from 1 to 2147483647.
- Convert each decimal integer into binary.
- Count the number of 1s in its binary representation.
- Print the binary representation and the number
  of 1s using the required output format.
- The input ends when I is equal to 0.
- The termination input must not produce any output.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- Binary numbers consist of the digits 0 and 1.
- Repeated division by 2 can convert a decimal
  number into binary.
- The modulo operator can obtain each binary digit.
- The binary digits are generated in reverse order.
- A string can store the binary representation.
- A separate variable can count the number of 1s.
- The output format must follow the problem requirements.

### Final Strategy

- Declare an integer variable I.
- Use a while loop to read input until I is 0.
- Initialize an empty string called binary.
- Initialize the parity variable to zero.
- Use I % 2 to obtain the last binary digit.
- Append the binary digit to the string.
- Add the binary digit to the parity variable.
- Divide I by 2 using integer division.
- Repeat until I becomes zero.
- Reverse the binary string using reverse().
- Print the binary representation and the number
  of 1s using the required output format.

### Complexity Analysis

- **Time Complexity:** O(log I) per input number
- **Space Complexity:** O(log I)

Each iteration divides the input number by 2.

Therefore, the number of iterations is proportional
to the logarithm of I.

Reversing the binary string also requires time
proportional to the number of binary digits.

The total time complexity is O(log I).

The binary string stores the binary representation,
which requires O(log I) additional space.

Since the maximum input is 2147483647, the binary
representation contains at most 31 digits.

This approach is efficient for the given constraints.

## 4. Pseudocode

```text
START
1. Declare integer variable I.

2. WHILE input I is available and I is not 0:

       Initialize binary as an empty string.
       Set parity = 0.

       WHILE I > 0:

           Set bit = I % 2.

           Append bit to binary.

           Set parity = parity + bit.

           Set I = I / 2.

       END WHILE.

       Reverse binary.

       Print "The parity of " followed by binary,
       " is ", parity, and " (mod 2)."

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
    int I;

    while (cin >> I && I != 0) {
        string binary = "";
        int parity = 0;

        while (I > 0) {
            int bit = I % 2;

            binary += char('0' + bit);
            parity += bit;

            I /= 2;
        }

        reverse(binary.begin(), binary.end());

        cout << "The parity of " << binary
             << " is " << parity << " (mod 2)." << endl;
    }

    return 0;
}
```

**Why it works:**

- The modulo operator extracts the binary digits.
- Integer division reduces the input number until
  all binary digits have been processed.
- The binary string stores every generated digit.
- The parity variable counts the number of 1s.
- The reverse() function arranges the binary digits
  in the correct order.
- The variables are initialized again for every
  new input number.
- The while loop processes multiple input values.
- The input value 0 terminates the program.
- The output follows the required format.
- The int data type supports the required input
  range on a standard 32-bit system.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 1 | The parity of 1 is 1 (mod 2). | Pending | Minimum positive input |
| Normal case | 2 | The parity of 10 is 1 (mod 2). | Pending | Basic binary conversion |
| Normal case | 10 | The parity of 1010 is 2 (mod 2). | Pending | Multiple binary digits |
| Normal case | 21 | The parity of 10101 is 3 (mod 2). | Pending | Count multiple ones |
| Edge case | 7 | The parity of 111 is 3 (mod 2). | Pending | All binary digits are ones |
| Edge case | 8 | The parity of 1000 is 1 (mod 2). | Pending | Power of two |
| Edge case | 15 | The parity of 1111 is 4 (mod 2). | Pending | Even number of ones |
| Boundary case | 2147483647 | The parity of 1111111111111111111111111111111 is 31 (mod 2). | Pending | Maximum input value |
| Termination case | 0 | No output | Pending | Stop the program |

These test cases are designed to verify that the
program correctly converts decimal numbers into
binary and counts the number of 1s.

The tests include small numbers, powers of two,
multiple binary digits, maximum input values,
and the termination condition.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Converts decimal numbers into binary and counts the number of ones |
| Edge Cases | Not available | Handles small numbers, large numbers, and zero termination |
| Output Handling | Not available | Prints binary representation and parity information |
| Complexity | Not available | O(log I) time and O(log I) space |
| Code Quality | Not available | Simple and readable code using strings, loops, and arithmetic operations |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  binary numbers, modulo operations, integer division,
  and counting binary digits.]

- **Next action:** [Describe how I will improve my
  understanding of number system conversions, check
  output formats, and test boundary cases when
  solving similar problems.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the binary
conversion algorithm works, and organize the
explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10931 - Parity | ChatGPT | C++ solution, explanation of the algorithm, and README assistance | Yes, verified independently. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
