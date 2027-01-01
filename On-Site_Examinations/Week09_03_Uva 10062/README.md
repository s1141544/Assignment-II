# UVa 10062 – Tell Me the Frequencies!

## 1. Problem Information

- **Problem ID:** 10062
- **Problem Name:** Tell Me the Frequencies!
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/100/10062.pdf
- **Source Code:** `src/10062.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us several lines of text.

We need to count how many times each ASCII character appears in every line.

The output must follow two sorting rules:

1. Characters with lower frequencies must be printed first.
2. If two characters have the same frequency, the character with the higher ASCII value must be printed first.

Each input line is processed separately, and a blank line must separate the output of each input line.

The input continues until EOF.

## 3. Thinking Logic and Solution Strategy

My solution uses an array to count character frequencies and a vector to sort the results.

**Step 1: Read each line**

Use `getline()` to read a complete line of text.

**Step 2: Initialize the frequency array**

Create an array `freq[128]` and initialize all values to zero.

**Step 3: Count each character**

Loop through every character in the input line and increase its frequency.

**Step 4: Store the results**

Use a vector of pairs to store:
- The character frequency.
- The ASCII value of the character.

**Step 5: Sort the results**

Use `sort()` with a custom comparison function.

- First, sort by frequency in ascending order.
- If frequencies are equal, sort by ASCII value in descending order.

**Step 6: Print the results**

Print the ASCII value followed by its frequency.

Print a blank line between different input lines.

## 4. Pseudocode

```text id="y3a7wh"
START

first = true

WHILE getline(input line):
    Initialize freq[128] with 0

    FOR each character c in line:
        freq[ASCII value of c]++

    Create result vector

    FOR i = 0 TO 127:
        IF freq[i] > 0:
            Add (freq[i], i) to result

    Sort result:
        Frequency ascending
        ASCII value descending when frequencies are equal

    IF first is false:
        Print blank line

    first = false

    FOR each item in result:
        Print ASCII value and frequency

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp id="p8qx2k"
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string line;
    bool first = true;

    while (getline(cin, line)) {
        int freq[128] = {0};

        for (char c : line) {
            freq[(unsigned char)c]++;
        }

        vector<pair<int, int>> result;

        for (int i = 0; i < 128; i++) {
            if (freq[i] > 0) {
                result.push_back({freq[i], i});
            }
        }

        sort(result.begin(), result.end(),
             [](pair<int, int> a, pair<int, int> b) {
                 if (a.first != b.first)
                     return a.first < b.first;

                 return a.second > b.second;
             });

        if (!first) cout << endl;
        first = false;

        for (auto p : result) {
            cout << p.second << " " << p.first << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text id="p3d6bc"
AAABBC
122333
```

**Expected Output:**

```text id="zv2x7r"
67 1
66 2
65 3

49 1
50 2
51 3
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input | Expected Output |
|---|---|
| A | `65 1` |
| AB | `66 1` then `65 1` |
| AABB | `66 2` then `65 2` |
| ABC | `67 1`, `66 1`, `65 1` |

## 7. Difference and Reflection

Through this problem, I learned how to count character frequencies and sort data using multiple conditions.

Important concepts:

- `getline()`: Reads a complete line, including spaces.
- `freq[128]`: Stores the frequency of ASCII characters.
- `unsigned char`: Safely converts characters into array indices.
- `vector<pair<int, int>>`: Stores frequency and ASCII values together.
- `sort()`: Sorts the results.
- Custom comparator: Controls the sorting order.
- `first`: Controls blank lines between output groups.

I learned that sorting can use more than one condition. When two frequencies are equal, the ASCII value determines their order.

### Time Complexity

Let L be the length of the input line and K be the number of different characters.

- Counting characters: \(O(L)\).
- Creating the result vector: \(O(128)\).
- Sorting the results: \(O(K\log K)\).

Total Time Complexity: \(O(L + K\log K)\).

Space Complexity: \(O(128)\), which is constant space because the ASCII array has a fixed size.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed character frequency counting and custom sorting. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read each input line using `getline()`.
- [x] Initialize the frequency array.
- [x] Count the ASCII characters.
- [x] Store character frequencies and ASCII values.
- [x] Sort frequencies in ascending order.
- [x] Sort ASCII values in descending order when frequencies are equal.
- [x] Print the required output format.
- [x] Add blank lines between output groups.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
