# UVa 10222 – Decode the Mad Man

## 1. Problem Information

- **Problem ID:** 10222
- **Problem Name:** Decode the Mad Man
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/102/10222.pdf
- **Source Code:** `src/10222.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us an encoded message typed using a standard QWERTY keyboard.

Each character in the message is located two positions to the right of the character that was originally intended.

Our task is to decode the message by replacing each character with the key two positions to its left on the keyboard.

Spaces must remain unchanged.

The program reads one line of text and prints the decoded message.

## 3. Thinking Logic and Solution Strategy

My solution uses a string to represent the standard keyboard layout.

**Step 1: Store the keyboard layout**

Create a string containing the keyboard characters in their correct order.

**Step 2: Read the input**

Use `getline()` to read the complete encoded message.

**Step 3: Process each character**

Loop through every character in the input string.

**Step 4: Find the character position**

Use `find()` to locate the character in the keyboard string.

**Step 5: Decode the character**

Replace the encoded character with the character two positions to its left.

```text
keyboard[pos - 2]
```

**Step 6: Print the result**

Print the decoded characters while keeping spaces unchanged.

## 4. Pseudocode

```text
START

Create keyboard string

Read input line

FOR each character c in line:
    IF c is a space:
        Print space
    ELSE:
        Find position of c in keyboard

        IF position is valid:
            Print keyboard[position - 2]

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
using namespace std;

int main() {
    string keyboard = "`1234567890-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    string line;

    getline(cin, line);

    for (char c : line) {
        if (c == ' ') {
            cout << ' ';
        } else {
            size_t pos = keyboard.find(c);

            if (pos != string::npos && pos >= 2) {
                cout << keyboard[pos - 2];
            }
        }
    }

    cout << endl;

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
k[r dyt I[o
```

**Expected Output:**

```text
how are you
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input | Expected Output |
|---|---|
| k[r | how |
| dyt | eat |
| I[o | you |
| k[r dyt | how eat |

## 7. Difference and Reflection

Through this problem, I learned how to use string searching and keyboard mapping to decode text.

Important concepts:

- `string`: Stores the keyboard layout and input message.
- `getline()`: Reads a complete line including spaces.
- `find()`: Finds the position of a character.
- `string::npos`: Indicates that a character was not found.
- `pos - 2`: Gets the character two positions to the left.
- `for (char c : line)`: Processes every character in the input.

I learned that a simple string mapping can solve a keyboard decoding problem without complicated algorithms.

### Time Complexity

Let L be the length of the input line and K be the length of the keyboard string.

- Character searching: \(O(K)\) per character.
- Total Time Complexity: \(O(L \times K)\).
- Space Complexity: \(O(L + K)\).

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed keyboard mapping and string searching. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Store the standard QWERTY keyboard layout.
- [x] Read the complete input line.
- [x] Process each character.
- [x] Find the character position in the keyboard string.
- [x] Replace each character with the key two positions to its left.
- [x] Preserve spaces.
- [x] Print the decoded message.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
      
