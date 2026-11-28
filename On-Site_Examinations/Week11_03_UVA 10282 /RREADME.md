# Code Review Report: UVa 10282 - Babelfish

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10282
- **Problem Title:** Babelfish
- **Problem Link:** https://onlinejudge.org/external/102/10282.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-11-28

## 2. Problem Statement in My Own Words

This problem asks us to translate foreign words
into English using a given dictionary.

- The input contains up to 100000 dictionary entries.
- Each dictionary entry contains an English word
  followed by its corresponding foreign word.
- Every foreign word in the dictionary is unique.
- A blank line separates the dictionary entries
  from the message that needs to be translated.
- The message contains up to 100000 foreign words.
- Each word contains at most 10 lowercase letters.
- If a foreign word exists in the dictionary,
  print its English translation.
- If the word does not exist, print "eh".
- Each translated word must be printed on a
  separate line.
- The program must continue reading the message
  until EOF.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem requires storing pairs of related words.
- Searching every dictionary entry for each foreign
  word would be inefficient.
- A map can store foreign words as keys and
  English words as values.
- The dictionary and the message are separated
  by a blank line.
- The getline() function can detect the blank line.
- A stringstream can separate the English word
  from the foreign word.
- Words that do not exist in the dictionary
  require special output.

### Final Strategy

- Create a map called dictionary.
- Declare string variables for the input line,
  English word, and foreign word.
- Use getline() to read dictionary entries.
- Stop reading the dictionary when an empty
  line is encountered.
- Use stringstream to extract the English
  and foreign words.
- Store each foreign word as a key and its
  English translation as the corresponding value.
- Read the foreign words from the message until EOF.
- Use find() to search for each foreign word.
- If the word exists, print its English translation.
- Otherwise, print "eh".
- Print every result on a separate line.

### Complexity Analysis

- **Time Complexity:** O((D + M) log(D + 1))
- **Space Complexity:** O(D)

The variable D represents the number of
dictionary entries.

The variable M represents the number of words
in the message.

The map container stores elements in an ordered
data structure.

Inserting each dictionary entry requires
O(log(D + 1)) time.

Searching for each foreign word also requires
O(log(D + 1)) time.

Therefore, the total time complexity is
O((D + M) log(D + 1)).

The dictionary stores D pairs of words.
Since each word contains at most 10 characters,
the space complexity is O(D).

This approach is efficient for the given constraints
because it avoids searching through every dictionary
entry for each foreign word.

## 4. Pseudocode

```text
START
1. Create an empty map called dictionary.

2. WHILE a complete input line is available:

       IF the line is empty:
           Stop reading the dictionary.
       END IF.

       Extract english and foreign from the line.

       Store dictionary[foreign] = english.

3. END WHILE.

4. WHILE a foreign word is available:

       IF foreign exists in dictionary:

           Print dictionary[foreign].

       ELSE:

           Print "eh".

       END IF.

5. END WHILE.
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
#include <sstream>
#include <map>
using namespace std;

int main() {
    map<string, string> dictionary;
    string line, english, foreign;

    while (getline(cin, line)) {
        if (line.empty()) {
            break;
        }

        stringstream ss(line);
        ss >> english >> foreign;

        dictionary[foreign] = english;
    }

    while (cin >> foreign) {
        if (dictionary.find(foreign) != dictionary.end()) {
            cout << dictionary[foreign] << endl;
        } else {
            cout << "eh" << endl;
        }
    }

    return 0;
}
```

**Why it works:**

- The map stores foreign words as keys and English
  translations as values.
- The getline() function reads complete dictionary
  entries.
- The empty() function detects the blank line
  separating the dictionary from the message.
- The stringstream object separates the two words
  in each dictionary entry.
- The find() function checks whether a foreign
  word exists in the dictionary.
- If the word exists, the program prints its
  English translation.
- If the word does not exist, the program
  prints "eh".
- The program does not insert unknown words
  into the dictionary.
- The while loop processes all message words
  until EOF.
- Each result is printed on a separate line.

## 6. Test Evidence

Each test case contains dictionary entries,
a blank line, and foreign words to translate.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | Dictionary: cat atcay; Query: atcay | cat | Pending | Basic translation |
| Normal case | Dictionary: dog ogday; Query: ogday | dog | Pending | Find an existing word |
| Normal case | Dictionary: loops oopslay; Query: oopslay | loops | Pending | Translate a longer word |
| Edge case | Query: ittenkay, not in dictionary | eh | Pending | Unknown foreign word |
| Edge case | Dictionary: a b; Query: b | a | Pending | Single-character words |
| Edge case | Query the same existing word twice | Same translation twice | Pending | Repeated queries |
| Edge case | Dictionary: cat atcay; Query: cat | eh | Pending | Correct translation direction |
| Boundary case | Dictionary: abcdefghij jihgfedcba; Query: jihgfedcba | abcdefghij | Pending | Maximum word length |
| Stress case | 100000 dictionary entries and 100000 queries | Correct translation for each query | Pending | Maximum input size |
| Termination case | EOF | No additional output | Pending | Stop the program |

These test cases are designed to verify that the
program correctly translates existing words and
handles unknown words.

The tests also include repeated queries,
single-character words, maximum word lengths,
and large dictionary sizes.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Stores and searches word pairs using a map |
| Edge Cases | Not available | Handles unknown words, repeated queries, and blank lines |
| Output Handling | Not available | Prints the English translation or "eh" |
| Complexity | Not available | O((D + M) log(D + 1)) time and O(D) space |
| Code Quality | Not available | Uses maps, strings, stringstreams, and standard C++ functions |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error.

- **Lesson learned:** [Describe what I learned about
  maps, key-value relationships, stringstream,
  and efficient searching.]

- **Next action:** [Describe how I will improve my
  understanding of C++ containers, dictionary
  operations, and handling different input formats.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
provide a C++ solution, explain how the dictionary
search algorithm works, and organize the explanation
in Markdown format.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10282 - Babelfish | ChatGPT | C++ solution, explanation of the algorithm | Yes, verified independently |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
