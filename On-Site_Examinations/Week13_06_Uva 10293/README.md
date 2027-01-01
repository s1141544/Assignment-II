# UVa 10293 – Word Length and Frequency

## 1. Problem Information
- **Problem ID:** 10293
- **Problem Name:** Word Length and Frequency
- **Source File:** `src/10293.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to count how many words have each word length.

Words are separated by spaces and punctuation marks such as question marks, exclamation marks, commas, and periods.

Apostrophes and hyphens are part of a word but do not count toward its length. If a line ends with a hyphen, the word continues on the next line.

The output must show each word length and its frequency in ascending order.

## 3. Thinking Logic and Solution Strategy
1. Use `getline()` to read the input line by line.
2. Use `map<int, int>` to store word lengths and their frequencies.
3. Maintain a variable `wordLength` to count the current word.
4. Process each character:
   - Ignore apostrophes and hyphens.
   - If the character is a separator, save the current word length and reset the counter.
   - Otherwise, increase the word length.
5. At the end of each line:
   - If the line does not end with a hyphen, finish the current word.
   - If the line ends with a hyphen, continue counting on the next line.
6. When a line starts with `#`, finish the current block and print the frequency table.
7. Clear the map before processing the next block.

**Time Complexity:** O(C + W log W) per block, where C is the number of input characters and W is the number of different word lengths.

**Space Complexity:** O(W) for storing the word-length frequencies.

## 4. Pseudocode
```text
START
    CREATE empty frequency map
    wordLength = 0

    WHILE another line exists:
        READ line

        IF line starts with '#':
            IF wordLength > 0:
                frequency[wordLength]++
                wordLength = 0

            PRINT all frequencies in ascending order
            PRINT blank line
            CLEAR frequency map
            CONTINUE

        FOR each character in line:
            IF character is apostrophe or hyphen:
                IGNORE character

            ELSE IF character is a separator:
                IF wordLength > 0:
                    frequency[wordLength]++
                    wordLength = 0

            ELSE:
                wordLength++

        IF line does not end with hyphen:
            IF wordLength > 0:
                frequency[wordLength]++
                wordLength = 0

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Uses a map to count the frequency of each word length.
- Apostrophes and hyphens are excluded from word length.
- A word ending with a hyphen continues into the next line.

## 6. Test Evidence

**Sample Input**
```text
This is funny!  Mr.P and I've never seen
this ice-cream flavour
before.Crazy eh?
#
This is funny!  Mr.P and I've never seen
this ice-cream flavour
before.Crazy eh?
#
```

**Expected Output**
```text
1 1
2 3
3 2
4 3
5 3
6 1
7 1
8 1

1 1
2 3
3 2
4 3
5 3
6 1
7 1
8 1

```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me practice processing text line by line and counting word lengths.

I learned how to use a map to organize frequencies automatically in ascending order.

I also learned that hyphenated words and words with apostrophes require special handling, especially when a word continues across multiple lines.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read input line by line.
- [x] Count word lengths.
- [x] Ignore apostrophes and hyphens.
- [x] Handle words continuing across lines.
- [x] Count frequencies using a map.
- [x] Print results in ascending order.
- [x] Separate blocks with a blank line.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
