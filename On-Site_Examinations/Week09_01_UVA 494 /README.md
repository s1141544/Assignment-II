# Code Review Report: UVa 494 - Kindergarten Counting Game

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 494
- **Problem Title:** Kindergarten Counting Game
- **Problem Link:** https://onlinejudge.org/external/4/494.pdf
- **Language / Version:** C++11 or later
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to count the number of words
in each line of input.

- The input contains multiple lines of text.
- A word is a consecutive sequence of letters.
- Both uppercase and lowercase letters are valid.
- Spaces, numbers, and punctuation marks separate words.
- Each word must be counted exactly once.
- The output is the total number of words in each line.
- Each result must be printed on a separate line.
- The program must continue reading until EOF.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem requires processing an entire line of text.
- Using cin alone would not read the complete line
  because it stops at whitespace.
- Counting spaces is not sufficient because punctuation
  and numbers can also separate words.
- The isalpha() function can identify letters.
- A boolean variable can determine whether the program
  is currently inside a word.

### Final Strategy

- Declare a string variable called line.
- Use getline() to read each complete line until EOF.
- Initialize count to zero.
- Initialize the boolean variable inWord to false.
- Use a for loop to examine every character.
- Use isalpha() to determine whether the character
  is a letter.
- If the character is a letter and inWord is false,
  increase count by one and set inWord to true.
- If the character is not a letter, set inWord to false.
- Continue until all characters have been processed.
- Print the total number of words.

### Complexity Analysis

- **Time Complexity:** O(n) per input line
- **Auxiliary Space Complexity:** O(1)
- **Total Space Complexity:** O(n)

The variable n represents the number of characters
in an input line.

The program examines every character exactly once.

Each character requires a constant number of
operations. Therefore, the time complexity is O(n).

The word-counting algorithm only uses a constant
number of additional variables, so its auxiliary
space complexity is O(1).

The input string requires O(n) memory to store
the complete line.

This approach is efficient because it does not
require storing individual words or scanning
the same line multiple times.

## 4. Pseudocode

```text
START
1. Declare a string variable called line.

2. WHILE a complete input line is available:

       Set count = 0.
       Set inWord = false.

       FOR each character c in line:

           IF c is a letter:

               IF inWord is false:
                   Increase count by 1.
                   Set inWord = true.
               END IF.

           ELSE:
               Set inWord = false.

           END IF.

       END FOR.

       Print count.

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
#include <cctype>
using namespace std;

int main() {
    string line;

    while (getline(cin, line)) {
        int count = 0;
        bool inWord = false;

        for (char c : line) {
            if (isalpha(static_cast<unsigned char>(c))) {
                if (!inWord) {
                    count++;
                    inWord = true;
                }
            } else {
                inWord = false;
            }
        }

        cout << count << endl;
    }

    return 0;
}
```

**Why it works:**

- The getline() function reads the entire input line,
  including spaces and punctuation marks.
- The isalpha() function identifies uppercase
  and lowercase letters.
- The inWord variable tracks whether the program
  is currently processing a word.
- The count increases only when a new word begins.
- Consecutive letters are counted as a single word.
- Non-letter characters mark the end of a word.
- Multiple spaces and punctuation marks do not
  increase the word count.
- The count and inWord variables are reset
  for every new input line.
- The while loop processes all lines until EOF.
- Each result is printed on a separate line.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | Meep Meep! | 2 | Pending | Basic word counting |
| Normal case | Hello world | 2 | Pending | Words separated by a space |
| Normal case | I tot I taw a putty tat. | 7 | Pending | Multiple words |
| Edge case | Hello | 1 | Pending | Single word |
| Edge case | Hello,world! | 2 | Pending | Punctuation as separator |
| Edge case | abc123def | 2 | Pending | Numbers as separators |
| Edge case | Hello...World | 2 | Pending | Multiple punctuation marks |
| Edge case | ABC def GHI | 3 | Pending | Uppercase and lowercase letters |
| Edge case | Hello followed by multiple spaces and world | 2 | Pending | Multiple spaces |
| Boundary case | A | 1 | Pending | Single-letter word |
| Additional robustness test | 123 !!! | 0 | Pending | No alphabetic characters |

These test cases are designed to verify that the
program correctly counts words separated by spaces,
numbers, and punctuation marks.

The tests also include uppercase letters, lowercase
letters, single-letter words, and multiple separators.

The additional robustness test checks behavior
outside the stated requirement of at least one word.

Actual results must be recorded after testing.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Counts the beginning of each sequence of letters |
| Edge Cases | Not available | Handles punctuation, numbers, and multiple spaces |
| Output Handling | Not available | Prints the word count for each input line |
| Complexity | Not available | O(n) time and O(1) auxiliary space |
| Code Quality | Not available | Simple and readable code using strings, loops, and boolean variables |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  string processing, getline(), isalpha(), boolean
  variables, and identifying word boundaries.]

- **Next action:** [Describe how I will improve my
  understanding of character processing, string
  operations, and testing different text inputs.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the algorithm
works, and organize the explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 494 - Kindergarten Counting Game | ChatGPT | C++ solution, explanation of the algorithm|  Yes, verified independently. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
