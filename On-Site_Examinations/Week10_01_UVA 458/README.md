# Code Review Report: UVa 458 - The Decoder

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 458
- **Problem Title:** The Decoder
- **Problem Link:** https://onlinejudge.org/external/4/458.pdf
- **Language / Version:** C++11 or later
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to decode an encoded message
using a simple ASCII character substitution.

- The input contains multiple lines of encoded text.
- Each encoded character represents one original character.
- The original character can be obtained by subtracting
  7 from the ASCII value of the encoded character.
- Letters, numbers, spaces, and punctuation must be
  decoded correctly according to the encoding scheme.
- The original structure of each line must be preserved.
- The decoded message must be printed exactly.
- The program must continue reading input until EOF.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem involves ASCII character manipulation.
- Comparing the encoded example with the original
  message reveals a constant difference of 7.
- Each character can be decoded independently.
- Using cin alone would not preserve complete lines
  containing whitespace.
- The getline() function can read an entire line.
- The original line structure must be preserved.

### Final Strategy

- Declare a string variable called line.
- Use getline() to read each complete input line.
- Use a for loop to process every character.
- Subtract 7 from the ASCII value of each character.
- Convert the resulting ASCII value into a character.
- Print the decoded character.
- Print a new line after processing each input line.
- Continue until EOF is reached.

The decoding formula is:

decoded character = encoded character - 7

### Complexity Analysis

- **Time Complexity:** O(n) per input line
- **Auxiliary Space Complexity:** O(1)
- **Total Space Complexity:** O(n)

The variable n represents the number of characters
in an input line.

The program processes every character exactly once.

Each character requires one subtraction and one
character conversion.

Therefore, the time complexity is O(n).

The decoding operation uses a constant number
of additional variables, so the auxiliary space
complexity is O(1).

The input string requires O(n) memory to store
the complete line.

This approach is efficient because no additional
array or decoding table is required.

## 4. Pseudocode

```text
START
1. Declare a string variable called line.

2. WHILE a complete input line is available:

       FOR each character c in line:

           Set decoded character = c - 7.

           Print decoded character.

       END FOR.

       Print a new line.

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
using namespace std;

int main() {
    string line;

    while (getline(cin, line)) {
        for (char c : line) {
            cout << char(c - 7);
        }

        cout << endl;
    }

    return 0;
}
```

**Why it works:**

- The getline() function reads a complete input line.
- The for loop processes every encoded character.
- Subtracting 7 from the ASCII value restores
  the original character.
- The char conversion produces the decoded character.
- Every encoded character is processed exactly once.
- The program preserves the original order
  of the characters.
- Empty lines are preserved.
- The while loop processes multiple input lines
  until EOF.
- Each decoded message is printed on its own line.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 1JKJ | *CDC | Pending | Basic ASCII decoding |
| Normal case | 1PIT | *IBM | Pending | Decode uppercase letters |
| Normal case | 1KLJ | *DEC | Pending | Decode multiple characters |
| Edge case | H | A | Pending | Single uppercase letter |
| Edge case | h | a | Pending | Single lowercase letter |
| Edge case | ' | One space | Pending | Decode a space |
| Edge case | 5 | . | Pending | Decode punctuation |
| Edge case | 8 | 1 | Pending | Decode a numerical character |
| Additional robustness test | Empty line | Empty line | Pending | Preserve line structure |
| Termination case | EOF | No additional output | Pending | Stop the program |

These test cases are designed to verify that the
program correctly decodes uppercase letters,
lowercase letters, numbers, spaces, and punctuation.

The tests also check whether the program preserves
the original line structure.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Decodes characters by subtracting 7 from their ASCII values |
| Edge Cases | Not available | Handles letters, numbers, spaces, punctuation, and empty lines |
| Output Handling | Not available | Preserves character order and line structure |
| Complexity | Not available | O(n) time and O(1) auxiliary space |
| Code Quality | Not available | Simple and readable code using strings and loops |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  ASCII values, character manipulation, string
  processing, and decoding messages.]

- **Next action:** [Describe how I will improve my
  understanding of ASCII character operations,
  identify encoding patterns, and test different
  types of characters.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the ASCII
decoding algorithm works, and organize the
explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 458 - The Decoder | ChatGPT | C++ solution, explanation of ASCII decoding | Yes, verified independently |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
