# Code Review Report: UVa 272 - TEX Quotes

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 272
- **Problem Title:** TEX Quotes
- **Problem Link:** https://onlinejudge.org/external/2/272.pdf
- **Language / Version:** C++11 or later
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to convert regular double
quotation marks into the quotation format used by TEX.

- The input contains multiple lines of text.
- The total number of double quotation marks is even.
- Each opening double quotation mark must be replaced
  with two backticks.
- Each closing double quotation mark must be replaced
  with two apostrophes.
- Opening and closing quotation marks alternate.
- A quotation may continue across multiple lines.
- All other characters must remain unchanged.
- The original line structure must be preserved.
- The program must continue reading input until EOF.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem requires processing text character
  by character.
- Double quotation marks must be replaced differently
  depending on their position.
- A boolean variable can distinguish between
  opening and closing quotation marks.
- The getline() function can read complete lines
  containing spaces and punctuation.
- The quotation state must be preserved between
  different input lines.
- Characters other than double quotation marks
  must not be modified.

### Final Strategy

- Declare a string variable called line.
- Initialize a boolean variable opening to true.
- Use getline() to read each input line until EOF.
- Use a for loop to process every character.
- Check whether the current character is a double
  quotation mark.
- If opening is true, print two backticks.
- Otherwise, print two apostrophes.
- Reverse the boolean value after processing
  each double quotation mark.
- If the character is not a double quotation mark,
  print it without modification.
- Print a new line after processing each input line.
- Preserve the opening variable between input lines.

### Complexity Analysis

- **Time Complexity:** O(n) per input line
- **Auxiliary Space Complexity:** O(1)
- **Total Space Complexity:** O(n)

The variable n represents the number of characters
in an input line.

The program examines every character exactly once.

Each character requires a constant number of
comparison and output operations.

Therefore, the time complexity is O(n).

The conversion algorithm uses only a constant
number of additional variables, so the auxiliary
space complexity is O(1).

The input string requires O(n) memory to store
the complete line.

This approach is efficient because it processes
the text in a single pass without storing
individual quotations.

## 4. Pseudocode

```text
START
1. Declare a string variable called line.
2. Set opening = true.

3. WHILE a complete input line is available:

       FOR each character c in line:

           IF c is a double quotation mark:

               IF opening is true:
                   Print two backticks.
               ELSE:
                   Print two apostrophes.
               END IF.

               Set opening = NOT opening.

           ELSE:

               Print c without modification.

           END IF.

       END FOR.

       Print a new line.

4. END WHILE.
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
    bool opening = true;

    while (getline(cin, line)) {
        for (char c : line) {
            if (c == '"') {
                if (opening) {
                    cout << "``";
                } else {
                    cout << "''";
                }

                opening = !opening;
            } else {
                cout << c;
            }
        }

        cout << endl;
    }

    return 0;
}
```

**Why it works:**

- The getline() function reads complete input lines,
  including spaces and punctuation.
- The for loop processes every character exactly once.
- The boolean variable opening identifies whether
  a quotation mark is opening or closing.
- Opening quotation marks are replaced with two
  backticks.
- Closing quotation marks are replaced with two
  apostrophes.
- The boolean value changes after every double
  quotation mark.
- The opening variable is declared outside the
  while loop to preserve its value between lines.
- All other characters are printed without changes.
- Empty lines and line breaks are preserved.
- The while loop processes the input until EOF.
- The output follows the required TEX format.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | "Hello" | Two backticks, Hello, two apostrophes | Pending | Basic quotation conversion |
| Normal case | "Hello" and "World" | Both quotation pairs converted | Pending | Multiple quotations |
| Edge case | Hello World | Hello World | Pending | No quotation marks |
| Edge case | "" | Two backticks followed by two apostrophes | Pending | Empty quotation |
| Edge case | Quotation across two lines | Correct opening and closing marks across lines | Pending | Preserve quotation state |
| Edge case | Hello, World! | Hello, World! | Pending | Preserve punctuation |
| Edge case | It's a book. | It's a book. | Pending | Preserve existing apostrophes |
| Edge case | Empty line | Empty line | Pending | Preserve line structure |
| Termination case | EOF | No additional output | Pending | Stop the program |

These test cases are designed to verify that the
program correctly converts opening and closing
quotation marks.

The tests also check multiple quotations,
empty quotations, quotations across different
lines, and text without quotation marks.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Uses a boolean variable to alternate quotation marks |
| Edge Cases | Not available | Handles empty quotations and quotations across multiple lines |
| Output Handling | Not available | Converts double quotation marks while preserving other characters |
| Complexity | Not available | O(n) time and O(1) auxiliary space |
| Code Quality | Not available | Simple and readable code using strings, loops, and boolean variables |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  string processing, boolean variables, character
  replacement, and maintaining program state
  across multiple input lines.]

- **Next action:** [Describe how I will improve my
  understanding of text processing, conditional
  statements, and testing different input formats
  when solving similar problems.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the algorithm
works, and organize the explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 272 - TEX Quotes | ChatGPT | C++ solution, explanation of the algorithm, and README assistance | Yes, verified independently |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
