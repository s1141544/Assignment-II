# Word Frequency (Zipf's Law)

## 1. Problem Information

- **Problem ID:** Not confirmed
- **Problem Name:** Word Frequency (Zipf's Law)
- **Online Judge:** UVa Online Judge
- **Language:** C++
- **Source Code:** `src/word_frequency.cpp`
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us English text containing multiple words.

We need to find all words that appear exactly N times in the text.

The rules are:

- Words consist only of letters.
- Words are separated by non-letter characters, such as spaces, commas, periods, and hyphens.
- Uppercase and lowercase letters are treated as the same.
- All output words must be lowercase.
- The output must be sorted alphabetically.
- If no word appears exactly N times, print `There is no such word.`

Each test case ends when the line `EndOfText` is encountered.

## 3. Thinking Logic and Solution Strategy

My solution uses a map to count the frequency of each word.

**Step 1: Read the required frequency**

Read integer `n`, which represents how many times a word must appear.

**Step 2: Read the text**

Use `getline()` to read each line until `EndOfText` appears.

**Step 3: Extract words**

Check every character using `isalpha()`.

- If the character is a letter, convert it to lowercase and add it to the current word.
- If the character is not a letter, finish the current word and count it.

**Step 4: Count word frequencies**

Use `map<string, int>` to store each word and its frequency.

**Step 5: Find matching words**

Loop through the map and print words whose frequency equals `n`.

Because `map` automatically sorts string keys alphabetically, the output is already in the correct order.

**Step 6: Handle empty results**

If no word has the required frequency, print:

`There is no such word.`

Leave one blank line between test cases.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read n

    Initialize map freq
    Initialize word as empty

    WHILE reading text lines:
        IF line equals "EndOfText":
            BREAK

        FOR each character c in line:
            IF c is a letter:
                Convert c to lowercase
                Add c to word
            ELSE:
                IF word is not empty:
                    Increase freq[word]
                    Clear word

        IF word is not empty:
            Increase freq[word]
            Clear word

    Print blank line between test cases

    found = false

    FOR each word in freq:
        IF its frequency equals n:
            Print word
            found = true

    IF found is false:
        Print "There is no such word."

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
#include <cctype>
using namespace std;

int main() {
    int n;
    bool firstCase = true;

    while (cin >> n) {
        string line;
        getline(cin, line);

        map<string, int> freq;
        string word;

        while (getline(cin, line)) {
            if (line == "EndOfText") {
                break;
            }

            for (char c : line) {
                if (isalpha((unsigned char)c)) {
                    word += tolower((unsigned char)c);
                } else {
                    if (!word.empty()) {
                        freq[word]++;
                        word.clear();
                    }
                }
            }

            if (!word.empty()) {
                freq[word]++;
                word.clear();
            }
        }

        if (!firstCase) {
            cout << endl;
        }
        firstCase = false;

        bool found = false;

        for (auto p : freq) {
            if (p.second == n) {
                cout << p.first << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "There is no such word." << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
2
In practice, the difference between theory and practice is always
greater than the difference between theory and practice in theory.
- Anonymous
Man will occasionally stumble over the truth, but most of the
time he will pick himself up and continue on.
- W. S. L. Churchill
EndOfText
```

**Expected Output:**

```text
between
difference
in
will
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Required Frequency | Text | Expected Output |
|---|---|---|
| 2 | apple apple banana | apple |
| 1 | cat dog bird | bird, cat, dog (one per line) |
| 3 | hello hello | There is no such word. |
| 2 | Hello hello WORLD world | hello, world (one per line) |

## 7. Difference and Reflection

Through this problem, I learned how to process text and count word frequencies.

Important concepts:

- `getline()`: Reads complete lines of text.
- `isalpha()`: Checks whether a character is a letter.
- `tolower()`: Converts uppercase letters into lowercase.
- `map<string, int>`: Stores words and their frequencies.
- `word.clear()`: Clears the current word after counting it.
- `map`: Automatically sorts words alphabetically.

I learned that text-processing problems require careful handling of punctuation, capitalization, and word boundaries.

### Time Complexity

Let L be the total number of characters in the text and W be the number of distinct words.

- Reading and processing characters: \(O(L)\).
- Map insertion and frequency updates: \(O(L \log W)\) in the worst case.
- Printing matching words: \(O(W)\).

**Total Time Complexity:** \(O(L \log W)\).

**Space Complexity:** \(O(W + L_{\max})\), where \(L_{\max}\) is the length of the longest word.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed word extraction, frequency counting, and alphabetical sorting. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read the required word frequency.
- [x] Read text until `EndOfText`.
- [x] Separate words using non-letter characters.
- [x] Convert all words to lowercase.
- [x] Count word frequencies using a map.
- [x] Print words with the required frequency.
- [x] Print words in alphabetical order.
- [x] Print the correct message when no matching words exist.
- [x] Leave a blank line between test cases.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
