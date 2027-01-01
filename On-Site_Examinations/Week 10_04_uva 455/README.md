# UVa 455 – Periodic Strings

## 1. Problem Information

- **Problem ID:** 455
- **Problem Name:** Periodic Strings
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/4/455.pdf
- **Source Code:** `src/455.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us a string and asks us to find its smallest period.

A period is the length of a smaller string that can be repeated one or more times to create the original string.

For example:

- `abcabcabcabc` has a smallest period of 3 because `abc` repeats four times.
- `HoHoHo` has a smallest period of 2 because `Ho` repeats three times.
- `AAAA` has a smallest period of 1 because `A` repeats four times.

The program must print the smallest period for each test case.

## 3. Thinking Logic and Solution Strategy

My solution uses a loop to test possible period lengths.

**Step 1: Read the number of test cases**

Read integer `T` to determine how many strings need to be processed.

**Step 2: Read the string**

Read the input string and calculate its length.

**Step 3: Check possible periods**

Try every possible period length from 1 to the length of the string.

A valid period must divide the total string length exactly.

```cpp
if (n % k != 0) {
    continue;
}
```

**Step 4: Compare characters**

Check whether every character matches the character at the corresponding position in the repeating pattern.

```cpp
if (s[i] != s[i % k]) {
    valid = false;
}
```

**Step 5: Find the smallest period**

Since the loop starts from 1 and moves upward, the first valid period is the smallest one.

**Step 6: Print the result**

Print the smallest period and leave a blank line between test cases.

## 4. Pseudocode

```text
START

Read T

FOR each test case:
    Read string s
    n = length of s

    period = n

    FOR k from 1 to n:
        IF n is not divisible by k:
            CONTINUE

        valid = true

        FOR i from k to n - 1:
            IF s[i] is not equal to s[i % k]:
                valid = false
                BREAK

        IF valid:
            period = k
            BREAK

    Print period

    IF another test case exists:
        Print blank line

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        int n = s.length();
        int period = n;

        for (int k = 1; k <= n; k++) {
            if (n % k != 0) {
                continue;
            }

            bool valid = true;

            for (int i = k; i < n; i++) {
                if (s[i] != s[i % k]) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                period = k;
                break;
            }
        }

        cout << period << endl;

        if (T > 0) {
            cout << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
1
HoHoHo
```

**Expected Output:**

```text
2
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input String | Expected Period |
|---|---:|
| ABCABC | 3 |
| AAAAA | 1 |
| ABCD | 4 |
| ABABAB | 2 |
| XYZXYZXYZ | 3 |
| A | 1 |

## 7. Difference and Reflection

Through this problem, I learned how to find repeating patterns in a string.

Important concepts:

- `string.length()`: Gets the length of the string.
- `%`: Checks whether the string length is divisible by a possible period.
- `s[i % k]`: Finds the corresponding character in the repeating pattern.
- `bool valid`: Determines whether a possible period is correct.
- `break`: Stops checking after finding the smallest valid period.
- `continue`: Skips period lengths that cannot divide the string length.

I learned that checking divisibility first can reduce unnecessary comparisons.

### Time Complexity

Let N be the length of the input string.

- Checking possible period lengths: \(O(N)\).
- Comparing characters for each possible period: \(O(N^2)\) in the worst case.

**Total Time Complexity:** \(O(N^2)\).

**Space Complexity:** \(O(N)\) for storing the input string, with \(O(1)\) auxiliary space.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed period checking and string comparison. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read the number of test cases.
- [x] Read each input string.
- [x] Calculate the string length.
- [x] Check possible period lengths.
- [x] Verify that the period divides the string length.
- [x] Compare characters with the repeating pattern.
- [x] Find the smallest valid period.
- [x] Print a blank line between test cases.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
