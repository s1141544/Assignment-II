# UVa 902 – Password Search

## 1. Problem Information

- **Problem ID:** 902
- **Problem Name:** Password Search
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/9/902.pdf
- **Source Code:** `src/902.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us an integer N and a string containing lowercase letters.

We need to find the substring with exactly N consecutive characters that appears most frequently in the given string.

A substring consists of consecutive characters from the original string.

The substring with the highest frequency becomes the password, and the program prints it.

## 3. Thinking Logic and Solution Strategy

My solution uses a map to count the frequency of every possible substring.

**Step 1: Read the input**

Read integer `N` and the text string. Continue reading until there is no more input.

**Step 2: Initialize the frequency map**

Create `map<string, int>` to store each substring and its frequency.

**Step 3: Generate substrings**

Use a loop to extract every possible substring of length N.

```cpp
string sub = text.substr(i, N);
```

**Step 4: Count occurrences**

Increase the frequency of each substring.

```cpp
freq[sub]++;
```

**Step 5: Find the most frequent substring**

Compare the current frequency with `maxCount`.

If the frequency is greater, update the password and maximum frequency.

**Step 6: Print the password**

After checking all possible substrings, print the password with the highest frequency.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read N and text

    Initialize frequency map
    Initialize password as empty
    Initialize maxCount = 0

    FOR i from 0 while i + N <= text.length:
        Extract substring of length N

        Increase its frequency

        IF its frequency > maxCount:
            Update maxCount
            Update password

    Print password

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    int N;
    string text;

    while (cin >> N >> text) {
        map<string, int> freq;

        string password;
        int maxCount = 0;

        for (int i = 0; i + N <= text.length(); i++) {
            string sub = text.substr(i, N);

            freq[sub]++;

            if (freq[sub] > maxCount) {
                maxCount = freq[sub];
                password = sub;
            }
        }

        cout << password << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
3 baababacb
```

**Expected Output:**

```text
aba
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input | Expected Output |
|---|---|
| 2 aaaaa | aa |
| 3 abcabcabc | abc |
| 1 aabbcc | a |
| 2 ababab | ab |

## 7. Difference and Reflection

Through this problem, I learned how to generate and count substrings.

Important concepts:

- `string.substr()`: Extracts a substring from a string.
- `map<string, int>`: Stores substrings and their frequencies.
- `freq[sub]++`: Increases the occurrence count.
- `maxCount`: Keeps track of the highest frequency.
- `for` loop: Generates every possible substring of length N.

I learned that substring frequency counting is useful for finding repeated patterns in a text.

### Time Complexity

Let L be the length of the input string and N be the substring length.

- Generating and extracting substrings: \(O(L \times N)\).
- Map insertion and frequency updates: \(O(L \times N \log L)\) in the worst case.

**Total Time Complexity:** \(O(LN\log L)\).

**Space Complexity:** \(O(LN)\) in the worst case for storing distinct substrings.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item
