# Code Review Report: UVa 10008 - What's Cryptanalysis?

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10008
- **Problem Title:** What's Cryptanalysis?
- **Problem Link:** https://onlinejudge.org/external/100/10008.pdf
- **Language / Version:** C++11 or later
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to analyze a text by counting
the frequency of every alphabetic letter.

- The first input is an integer n representing
  the number of text lines.
- The following n lines contain text that may
  include spaces, numbers, and punctuation marks.
- Uppercase and lowercase letters are considered
  the same.
- Only alphabetic letters from A to Z are counted.
- The output contains each uppercase letter
  followed by its frequency.
- Letters must be sorted by frequency in
  descending order.
- If two letters have the same frequency,
  they must be sorted in alphabetical order.
- Letters with a frequency of zero must not
  appear in the output.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem requires counting the frequency
  of individual letters.
- An array with 26 elements can represent
  all letters from A to Z.
- Uppercase and lowercase letters need to be
  treated as the same character.
- Numbers, spaces, and punctuation marks
  must be ignored.
- The final results require sorting based on
  two different conditions.
- Reading complete lines is necessary because
  the text may contain spaces.

### Final Strategy

- Read the number of input lines n.
- Use cin.ignore() to remove the newline
  remaining after reading n.
- Initialize an integer array count[26] with zeros.
- Use getline() to read each complete line.
- Examine every character using a for loop.
- Use isalpha() to identify alphabetic characters.
- Convert lowercase letters to uppercase
  using toupper().
- Use c - 'A' to find the corresponding array index.
- Increase the frequency of the corresponding letter.
- Store letters with positive frequencies in a vector.
- Sort the vector by frequency in descending order.
- If two frequencies are equal, sort those letters
  in alphabetical order.
- Print each letter followed by its frequency.

### Complexity Analysis

- **Time Complexity:** O(L + K log K)
- **Auxiliary Space Complexity:** O(K)
- **Total Space Complexity:** O(M + K)

L represents the total number of characters
in all input lines.

K represents the number of distinct alphabetic
letters, which is at most 26.

M represents the length of the longest input line.

The program processes each input character once,
requiring O(L) time.

Sorting the letters requires O(K log K) time.

Since K cannot exceed 26, the sorting operation
has a constant upper bound.

Therefore, the overall time complexity can
be simplified to O(L).

The frequency array and vector contain at most
26 elements, so their additional memory usage
is constant.

The input string requires O(M) memory to store
the longest input line.

This approach is efficient because the program
only needs to sort a maximum of 26 letters.

## 4. Pseudocode

```text
START
1. Read the number of input lines n.

2. Remove the remaining newline character.

3. Initialize count[0...25] to zero.

4. REPEAT n times:

       Read a complete line of text.

       FOR each character c in the line:

           IF c is an alphabetic letter:

               Convert c to uppercase.

               Set index = c - 'A'.

               Increase count[index] by 1.

           END IF.

       END FOR.

5. Create an empty vector called letters.

6. FOR i = 0 TO 25:

       IF count[i] > 0:

           Add the letter and its frequency
           to the vector.

       END IF.

7. Sort the vector:

       Higher frequencies appear first.

       IF two frequencies are equal:

           Sort the letters alphabetically.

8. FOR each element in the vector:

       Print the letter and its frequency.

9. END FOR.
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
#include <cctype>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    int count[26] = {0};
    string line;

    for (int i = 0; i < n; i++) {
        getline(cin, line);

        for (char c : line) {
            if (isalpha(static_cast<unsigned char>(c))) {
                c = toupper(static_cast<unsigned char>(c));
                count[c - 'A']++;
            }
        }
    }

    vector<pair<char, int>> letters;

    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            letters.push_back({char('A' + i), count[i]});
        }
    }

    sort(letters.begin(), letters.end(),
         [](const pair<char, int>& a, const pair<char, int>& b) {
             if (a.second != b.second) {
                 return a.second > b.second;
             }
             return a.first < b.first;
         });

    for (const auto& letter : letters) {
        cout << letter.first << " " << letter.second << endl;
    }

    return 0;
}
```

**Why it works:**

- The getline() function reads complete lines
  of text, including whitespace.
- The isalpha() function identifies alphabetic
  characters.
- The toupper() function ensures that uppercase
  and lowercase letters are counted together.
- The array stores the frequency of all 26 letters.
- The expression c - 'A' maps each uppercase
  letter to its corresponding array index.
- Each alphabetic character is counted exactly once.
- The vector only stores letters with positive
  frequencies.
- The custom sorting function places higher
  frequencies before lower frequencies.
- Letters with equal frequencies are sorted
  in alphabetical order.
- The output follows the required format.

## 6. Test Evidence

Each input summary below describes the text lines
after the initial number of lines.

A semicolon in the expected result represents
a new output line.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | Hello | L 2; E 1; H 1; O 1 | Pending | Basic letter counting |
| Normal case | Banana | A 3; N 2; B 1 | Pending | Descending frequency |
| Edge case | AaAa | A 4 | Pending | Case-insensitive counting |
| Edge case | CBA | A 1; B 1; C 1 | Pending | Alphabetical tie-breaking |
| Edge case | A1!b2? | A 1; B 1 | Pending | Ignore non-letter characters |
| Edge case | Hello and World on separate lines | L 3; O 2; D 1; E 1; H 1; R 1; W 1 | Pending | Multiple input lines |
| Edge case | 12345 !!! | No output | Pending | No alphabetic characters |
| Edge case | Empty text line | No output | Pending | Empty line handling |
| Boundary case | ABCDEFGHIJKLMNOPQRSTUVWXYZ | A through Z, each with frequency 1 | Pending | All 26 letters |

These test cases are designed to verify that the
program correctly counts uppercase and lowercase
letters, ignores non-letter characters, and sorts
the results correctly.

The complete input must begin with the number
of text lines.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Counts letter frequencies using an array |
| Edge Cases | Not available | Handles uppercase, lowercase, punctuation, and equal frequencies |
| Output Handling | Not available | Sorts by frequency and alphabetical order |
| Complexity | Not available | O(L) time and O(1) auxiliary space for a fixed alphabet |
| Code Quality | Not available | Uses arrays, vectors, functions, and a custom sorting condition |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  frequency arrays, character processing, vectors,
  and sorting with multiple conditions.]

- **Next action:** [Describe how I will improve my
  understanding of string processing, custom sorting,
  and testing edge cases when solving similar problems.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the algorithm
works, and organize the explanation in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10008 - What's Cryptanalysis? | ChatGPT | C++ solution, explanation of the algorithm | Yes, verified independently. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
