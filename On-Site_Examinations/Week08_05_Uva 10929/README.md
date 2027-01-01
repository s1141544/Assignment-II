# Multiple of Eleven

## 1. Problem Information

- **Problem ID:** Not specified
- **Problem Name:** Multiple of Eleven
- **Online Judge:** UVa Online Judge
- **Problem Link:** Not specified
- **Source Code:** `src/multiple_of_eleven.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to determine whether a given positive integer is divisible by 11.

The input numbers can contain up to 1000 digits, so they cannot safely be stored in normal integer types such as `int` or `long long`.

The program must read each number as a string and check whether it is a multiple of 11.

The input ends when the number `0` is entered.

## 3. Thinking Logic and Solution Strategy

My solution uses the divisibility rule for 11.

A number is divisible by 11 if the difference between the sum of digits in alternating positions is divisible by 11, including zero.

**Step 1: Read the number**

Read each number as a string because it can contain up to 1000 digits.

**Step 2: Check the end condition**

If the input is `0`, stop the program.

**Step 3: Calculate alternating sums**

- Add digits at even indices to one sum.
- Add digits at odd indices to another sum.

**Step 4: Calculate the difference**

Find the absolute difference between the two sums.

**Step 5: Check divisibility**

If the difference modulo 11 equals zero, the number is a multiple of 11.

Otherwise, it is not a multiple of 11.

**Step 6: Print the result**

Print the required sentence for each number.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read number as string

    IF number == "0":
        BREAK

    sum1 = 0
    sum2 = 0

    FOR each digit position i:
        IF i is even:
            sum1 += digit
        ELSE:
            sum2 += digit

    difference = ABS(sum1 - sum2)

    IF difference MOD 11 == 0:
        Print number + " is a multiple of 11."
    ELSE:
        Print number + " is not a multiple of 11."

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
    string number;

    while (cin >> number) {
        if (number == "0") break;

        int sum1 = 0;
        int sum2 = 0;

        for (int i = 0; i < number.length(); i++) {
            int digit = number[i] - '0';

            if (i % 2 == 0) {
                sum1 += digit;
            } else {
                sum2 += digit;
            }
        }

        int difference = abs(sum1 - sum2);

        if (difference % 11 == 0) {
            cout << number << " is a multiple of 11." << endl;
        } else {
            cout << number << " is not a multiple of 11." << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
112233
30800
2937
323455693
5038297
112234
0
```

**Expected Output:**

```text
112233 is a multiple of 11.
30800 is a multiple of 11.
2937 is a multiple of 11.
323455693 is a multiple of 11.
5038297 is a multiple of 11.
112234 is not a multiple of 11.
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input | Expected Output |
|---|---|
| 11 | 11 is a multiple of 11. |
| 22 | 22 is a multiple of 11. |
| 121 | 121 is a multiple of 11. |
| 123 | 123 is not a multiple of 11. |
| 999999999999 | 999999999999 is a multiple of 11. |

## 7. Difference and Reflection

Through this problem, I learned how to check divisibility by 11 without converting a large number into an integer.

Important concepts:

- `string`: Stores numbers with up to 1000 digits.
- `number[i] - '0'`: Converts a character digit into an integer.
- `i % 2`: Determines alternating digit positions.
- `abs()`: Calculates the absolute difference.
- `difference % 11`: Checks whether the difference is divisible by 11.

I learned that the divisibility rule for 11 makes it possible to process very large numbers without integer overflow.

### Time Complexity

- Each digit is checked once.
- Time Complexity: \(O(D)\), where D is the number of digits.
- Space Complexity: \(O(D)\) for storing the input string.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed the divisibility rule for 11 and string processing. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read input numbers as strings.
- [x] Stop when the input is `0`.
- [x] Calculate alternating digit sums.
- [x] Calculate the absolute difference.
- [x] Check divisibility by 11.
- [x] Print the required output format.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
