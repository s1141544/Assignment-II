# UVa 401 – Palindromes

## 1. Problem Information

- **Problem ID:** 401
- **Problem Name:** Palindromes
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/4/401.pdf
- **Source Code:** `src/401.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us strings containing valid letters and numbers.

We need to determine whether each string is:

1. A regular palindrome: The string reads the same forward and backward.
2. A mirrored string: Each character is replaced by its mirror character, and the result reads the same as the original string.
3. A mirrored palindrome: The string satisfies both conditions.
4. Not a palindrome: The string satisfies neither condition.

The program must print the correct classification for every input string.

An empty line must be printed after each output line.

## 3. Thinking Logic and Solution Strategy

My solution uses two boolean variables and a function to identify the mirror character.

**Step 1: Create the mirror character function**

Use `mirrorChar()` to define the reverse character for each valid character.

For example:

- A → A
- E → 3
- 3 → E
- J → L
- L → J
- S → 2
- 2 → S
- Z → 5
- 5 → Z

Characters without a valid mirror return `'\0'`.

**Step 2: Read the input**

Use `cin >> s` to read strings until the end of the file.

**Step 3: Initialize two conditions**

```cpp
bool palindrome = true;
bool mirrored = true;
```

The first variable checks regular palindrome conditions, while the second checks mirrored string conditions.

**Step 4: Compare characters**

Use a loop to compare characters from opposite ends of the string.

For regular palindrome:

```cpp
s[i] == s[n - 1 - i]
```

For mirrored string:

```cpp
mirrorChar(s[i]) == s[n - 1 - i]
```

If either condition fails, set its corresponding boolean variable to `false`.

**Step 5: Determine the result**

There are four possible combinations:

- Both true: Mirrored palindrome.
- Only palindrome true: Regular palindrome.
- Only mirrored true: Mirrored string.
- Both false: Not a palindrome.

**Step 6: Print the result**

Print the original string, the correct description, and an empty line.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read string s

    palindrome = true
    mirrored = true

    FOR i from 0 to length(s) - 1:
        IF s[i] is not equal to s[length(s) - 1 - i]:
            palindrome = false

        IF mirrorChar(s[i]) is not equal to s[length(s) - 1 - i]:
            mirrored = false

    IF palindrome AND mirrored:
        Print "is a mirrored palindrome."

    ELSE IF palindrome:
        Print "is a regular palindrome."

    ELSE IF mirrored:
        Print "is a mirrored string."

    ELSE:
        Print "is not a palindrome."

    Print an empty line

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

char mirrorChar(char c) {
    switch (c) {
        case 'A': return 'A';
        case 'E': return '3';
        case '3': return 'E';
        case 'H': return 'H';
        case 'I': return 'I';
        case 'J': return 'L';
        case 'L': return 'J';
        case 'M': return 'M';
        case 'O': return 'O';
        case 'S': return '2';
        case '2': return 'S';
        case 'T': return 'T';
        case 'U': return 'U';
        case 'V': return 'V';
        case 'W': return 'W';
        case 'X': return 'X';
        case 'Y': return 'Y';
        case 'Z': return '5';
        case '5': return 'Z';
        case '1': return '1';
        case '8': return '8';
        default: return '\0';
    }
}

int main() {
    string s;

    while (cin >> s) {
        bool palindrome = true;
        bool mirrored = true;

        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (s[i] != s[n - 1 - i]) {
                palindrome = false;
            }

            if (mirrorChar(s[i]) != s[n - 1 - i]) {
                mirrored = false;
            }
        }

        cout << s << " -- ";

        if (palindrome && mirrored) {
            cout << "is a mirrored palindrome.";
        } else if (palindrome) {
            cout << "is a regular palindrome.";
        } else if (mirrored) {
            cout << "is a mirrored string.";
        } else {
            cout << "is not a palindrome.";
        }

        cout << "\n\n";
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
NOTAPALINDROME
ISAPALINILAPASI
2A3MEAS
ATOYOTA
```

**Expected Output:**

```text
NOTAPALINDROME -- is not a palindrome.

ISAPALINILAPASI -- is a regular palindrome.

2A3MEAS -- is a mirrored string.

ATOYOTA -- is a mirrored palindrome.

```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input | Expected Result |
|---|---|
| A | Mirrored palindrome |
| AB | Not a palindrome |
| AA | Regular palindrome |
| 3E | Mirrored string |
| 1 | Mirrored palindrome |
| 25 | Mirrored string |

## 7. Difference and Reflection

Through this problem, I learned how to check two different palindrome conditions using character comparisons.

Important concepts:

- `switch`: Defines the mirror character for each valid character.
- `bool`: Stores whether a condition is true or false.
- `s[i]`: Accesses a character from the string.
- `s[n - 1 - i]`: Accesses the corresponding character from the opposite side.
- `mirrorChar()`: Returns the mirror character.
- `while (cin >> s)`: Reads multiple strings until EOF.

I learned that regular palindromes and mirrored strings are different conditions, so they must be checked separately.

### Time Complexity

Let N be the length of the input string.

- Checking regular palindrome: \(O(N)\).
- Checking mirrored string: \(O(N)\).
- Printing the result: \(O(N)\).

**Total Time Complexity:** \(O(N)\).

**Space Complexity:** \(O(1)\) auxiliary space, excluding the input string.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed palindrome checking and mirror character mapping. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read strings until EOF.
- [x] Create the mirror character mapping.
- [x] Check regular palindrome conditions.
- [x] Check mirrored string conditions.
- [x] Classify all four possible results.
- [x] Print the exact required output format.
- [x] Print an empty line after each result.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
