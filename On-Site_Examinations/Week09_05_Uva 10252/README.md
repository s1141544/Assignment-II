# UVa 10252 – Common Permutation

## 1. Problem Information

- **Problem ID:** 10252
- **Problem Name:** Common Permutation
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/102/10252.pdf
- **Source Code:** `src/10252.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us two strings containing lowercase letters.

We need to find the common letters that appear in both strings. The number of times each letter appears in the result cannot exceed its frequency in either string.

The result must be printed in alphabetical order.

If there are no common letters, we print an empty line.

## 3. Thinking Logic and Solution Strategy

My solution uses two frequency arrays to count the occurrences of each letter.

**Step 1: Read the input**

Read two lines using `getline()`. Each two consecutive lines represent one test case.

**Step 2: Initialize frequency arrays**

Create two arrays, `freqA[26]` and `freqB[26]`, to count the letters from `a` to `z`.

**Step 3: Count the letters**

For every character in string `a` and string `b`, increase its corresponding frequency.

```cpp
freqA[c - 'a']++;
freqB[c - 'a']++;
```

**Step 4: Find common letters**

Loop through all 26 letters and use `min()` to find the smaller frequency.

```cpp
int common = min(freqA[i], freqB[i]);
```

**Step 5: Print the result**

Print each common letter according to its frequency. Since the loop goes from `a` to `z`, the output is automatically in alphabetical order.

## 4. Pseudocode

```text
START

WHILE two input lines can be read:
    Read string a and string b

    Initialize freqA[26] and freqB[26] to zero

    FOR each character c in a:
        Increase freqA[c - 'a']

    FOR each character c in b:
        Increase freqB[c - 'a']

    FOR i from 0 to 25:
        common = minimum of freqA[i] and freqB[i]

        REPEAT common times:
            Print character ('a' + i)

    Print newline

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string a, b;

    while (getline(cin, a) && getline(cin, b)) {
        int freqA[26] = {0};
        int freqB[26] = {0};

        for (char c : a) {
            freqA[c - 'a']++;
        }

        for (char c : b) {
            freqB[c - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            int common = min(freqA[i], freqB[i]);

            for (int j = 0; j < common; j++) {
                cout << char('a' + i);
            }
        }

        cout << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
pretty
women
walking
down
the
street
```

**Expected Output:**

```text
e
nw
et
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| String A | String B | Expected Output |
|---|---|---|
| abc | bcd | bc |
| aabbcc | abbc | abbc |
| hello | world | lo |
| abc | xyz | Empty line |

## 7. Difference and Reflection

Through this problem, I learned how to use frequency arrays to find common characters between two strings.

Important concepts:

- `getline()`: Reads a complete line of input.
- `int freq[26]`: Stores the frequency of each lowercase letter.
- `c - 'a'`: Converts a lowercase letter into an array index.
- `min()`: Finds the smaller frequency between two strings.
- `for` loops: Process and print the common letters.

I learned that frequency counting is useful when we need to compare the occurrences of characters without sorting the original strings.

### Time Complexity

Let N be the maximum length of the two strings.

- Counting characters: \(O(N)\).
- Checking all 26 letters: \(O(26)\).
- Printing common letters: \(O(N)\).

**Total Time Complexity:** \(O(N)\).

**Space Complexity:** \(O(1)\), because the two frequency arrays always contain 26 elements.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed frequency counting and alphabetical ordering. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read two consecutive input lines for each test case.
- [x] Initialize two frequency arrays.
- [x] Count the occurrences of each letter.
- [x] Find the minimum frequency for each letter.
- [x] Print common letters in alphabetical order.
- [x] Print an empty line when there are no common letters.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
