# UVa 10789 – Prime Frequency

## 1. Problem Information

- **Problem ID:** 10789
- **Problem Name:** Prime Frequency
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/107/10789.pdf
- **Source Code:** `src/10789.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us several strings containing letters and numbers.

We need to count how many times each character appears in the string.

After counting, we only print characters whose frequencies are prime numbers.

The output characters must be sorted in ascending ASCII order.

If no character has a prime frequency, we print `empty`.

Each test case must also display its case number.

## 3. Thinking Logic and Solution Strategy

My solution uses a frequency array and a function to check prime numbers.

**Step 1: Read the number of test cases**

Read integer `T` to determine how many strings need to be processed.

**Step 2: Count character frequencies**

Create an array `freq[128]` to store the frequency of each ASCII character.

For every character in the string, increase its frequency.

```cpp
freq[(unsigned char)c]++;
```

**Step 3: Check prime numbers**

Create a function called `isPrime()`.

A number is prime if it is greater than 1 and cannot be divided evenly by any integer from 2 up to its square root.

**Step 4: Check every ASCII character**

Loop through the frequency array from index 0 to 127.

If the frequency is greater than zero and is prime, print that character.

**Step 5: Print the result**

If no character has a prime frequency, print `empty`.

Otherwise, print all characters in ascending ASCII order.

## 4. Pseudocode

```text
START

Read T

FOR each test case:
    Read string s

    Initialize freq[128] to zero

    FOR each character c in s:
        Increase freq[c]

    Print case number

    found = false

    FOR i from 0 to 127:
        IF freq[i] > 0 AND isPrime(freq[i]):
            Print character i
            found = true

    IF found is false:
        Print "empty"

    Print newline

END
```

### Prime Checking Function

```text
FUNCTION isPrime(n):

    IF n < 2:
        RETURN false

    FOR i from 2 while i * i <= n:
        IF n is divisible by i:
            RETURN false

    RETURN true
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <string>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int T;
    cin >> T;

    for (int tc = 1; tc <= T; tc++) {
        string s;
        cin >> s;

        int freq[128] = {0};

        for (char c : s) {
            freq[(unsigned char)c]++;
        }

        cout << "Case " << tc << ": ";

        bool found = false;

        for (int i = 0; i < 128; i++) {
            if (freq[i] > 0 && isPrime(freq[i])) {
                cout << char(i);
                found = true;
            }
        }

        if (!found) {
            cout << "empty";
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
3
ABCC
AABBBBDDDDD
ABCDFFFF
```

**Expected Output:**

```text
Case 1: C
Case 2: AD
Case 3: empty
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input String | Expected Output |
|---|---|
| AABB | AB |
| AAA | A |
| ABCDE | empty |
| 112233 | 123 |
| AAAAAABBB | AB |

## 7. Difference and Reflection

Through this problem, I learned how to combine frequency counting with prime number checking.

Important concepts:

- `freq[128]`: Stores the frequency of ASCII characters.
- `isPrime()`: Checks whether a number is prime.
- `n % i`: Checks whether a number is divisible by another number.
- `unsigned char`: Safely converts a character into an array index.
- `bool found`: Checks whether any character satisfies the condition.
- ASCII ordering: Printing from index 0 to 127 automatically sorts characters by ASCII value.

I learned that frequency counting can be combined with mathematical conditions to solve character-processing problems.

### Time Complexity

Let N be the length of the input string.

- Counting characters: \(O(N)\).
- Checking all 128 ASCII positions: \(O(128)\).
- Prime checking: \(O(\sqrt{N})\) per character with nonzero frequency.

**Total Time Complexity:** \(O(N + 128\sqrt{N})\), which is effectively \(O(N)\) for this problem's constraints.

**Space Complexity:** \(O(1)\), because the frequency array always has 128 elements.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed frequency counting, prime checking, and ASCII ordering. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read the number of test cases.
- [x] Count the frequency of every character.
- [x] Implement the prime number checking function.
- [x] Print only characters with prime frequencies.
- [x] Sort output according to ASCII values.
- [x] Print the correct case number.
- [x] Print `empty` when no character has a prime frequency.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
