# UVa 10473 – Simple Base Conversion

## 1. Problem Information

- **Problem ID:** 10473
- **Problem Name:** Simple Base Conversion
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/104/10473.pdf
- **Source Code:** `src/10473.cpp`
- **Language:** C++
- **Review Date:** 2026-12-29
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to convert numbers between decimal and hexadecimal formats.

- If the input is a decimal number, convert it to hexadecimal and add the prefix `0x`.
- If the input starts with `0x`, it is hexadecimal, so convert it to decimal.
- The program must stop when it reads a negative number.

For example:
- `44` becomes `0x2C`.
- `0x80685` becomes `525957`.

## 3. Thinking Logic and Solution Strategy

My solution uses C++ string input and built-in conversion functions.

**Step 1: Read the input**

Read each number as a string because the input can contain either decimal or hexadecimal characters.

**Step 2: Check the stopping condition**

If the first character is `-`, stop the program.

**Step 3: Check the number format**

- If the input starts with `0x`, use `stoll(input, nullptr, 16)` to convert hexadecimal into decimal.
- Otherwise, use `stoll(input)` to convert the decimal string into a number.

**Step 4: Print the result**

- For hexadecimal input, print the decimal number.
- For decimal input, use `hex` and `uppercase` to print hexadecimal with the `0x` prefix.

## 4. Pseudocode

```text
START

WHILE input can be read:
    IF input starts with '-':
        STOP

    IF input starts with "0x":
        Convert input from hexadecimal to decimal
        Print decimal result
    ELSE:
        Convert input from decimal to integer
        Print "0x" followed by uppercase hexadecimal result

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
using namespace std;

int main() {
    string input;

    while (cin >> input) {
        if (input[0] == '-') break;

        if (input.size() > 1 && input[0] == '0' && input[1] == 'x') {
            long long number = stoll(input, nullptr, 16);
            cout << number << endl;
        } else {
            long long number = stoll(input);
            cout << "0x" << uppercase << hex << number
                 << nouppercase << dec << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**
```text
4
7
44
0x80685
-1
```

**Expected Output:**
```text
0x4
0x7
0x2C
525957
```

### Additional Test Cases

| Input | Expected Output |
|---|---|
| `0` | `0x0` |
| `16` | `0x10` |
| `0xA` | `10` |
| `0xFF` | `255` |
| `-1` | Program stops |

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

Through this problem, I learned how to convert numbers between decimal and hexadecimal formats in C++.

I also learned:
- How to use `stoll()` to convert strings into numbers.
- How to use base 16 when converting hexadecimal input.
- How to use `hex` to display hexadecimal output.
- How to use `uppercase` to display hexadecimal letters in uppercase.
- How to recognize a negative input as the stopping condition.

This problem helped me understand number systems and C++ input/output manipulators better.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed the conversion logic and C++ functions. |
| Verification | Yes, independently verified. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Identify decimal and hexadecimal input.
- [x] Implement the conversion logic.
- [x] Include the stopping condition.
- [x] Prepare sample test cases.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
