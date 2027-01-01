# UVa 1593 – Alignment

## 1. Problem Information
- **Problem ID:** 1593
- **Problem Name:** Alignment
- **Source File:** `src/1593.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to reformat multiple lines of code by aligning words into columns.

The first word of every line starts at the same position. The second word also starts at the same position across all lines, and the same rule applies to the following columns.

The spaces between columns must be minimized while keeping at least two spaces after the longest word in the previous column.

Leading and trailing spaces from the original input must not appear in the output.

## 3. Thinking Logic and Solution Strategy
1. Read all input lines until EOF using `getline()`.
2. Use `stringstream` to separate each line into words.
3. Store each line's words in a 2D vector.
4. Use another vector, `maxLen`, to store the maximum word length for each column.
5. After reading all lines, print each word in its corresponding column.
6. Calculate the spaces after each word using:

   `spaces = maxLen[column] - word.length() + 2`

7. Do not add spaces after the last word of each line.
8. Print a newline after every output line.

**Time Complexity:** O(C + R × K), where C is the total number of input characters, R is the number of lines, and K is the maximum number of words per line.

**Space Complexity:** O(C + K), for storing all words and the maximum column widths.

## 4. Pseudocode
```text
START
    CREATE lines vector
    CREATE maxLen vector

    WHILE another input line exists:
        READ line
        SPLIT line into words
        CREATE empty words vector

        FOR each word:
            ADD word to words

            IF column does not exist in maxLen:
                ADD 0 to maxLen

            maxLen[column] =
                MAX(maxLen[column], word length)

        IF words is not empty:
            ADD words to lines

    FOR each line in lines:
        FOR each word in the line:
            PRINT word

            IF word is not the last word:
                spaces = maxLen[column] - word length + 2
                PRINT spaces

        PRINT newline

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Uses `stringstream` to separate words and vectors to store the lines and maximum column widths.
- The program calculates the minimum required spaces to align every column.
- It avoids printing trailing spaces after the last word.

## 6. Test Evidence

**Sample Input**
```text
  start:  integer;    // begins here
stop: integer; //  ends here
 s:  string;
c:   char; // temp
```

**Expected Output**
```text
start: integer; // begins here
stop:  integer; // ends  here
s:     string;
c:     char;    // temp
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to organize text into columns using vectors.

I learned how to use `stringstream` to remove unnecessary spaces and how to calculate the maximum word length for each column.

The most important part is calculating the required spaces so that every column is aligned while keeping the output as short as possible.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read input until EOF.
- [x] Split lines into individual words.
- [x] Ignore unnecessary leading and trailing spaces.
- [x] Calculate maximum word length for each column.
- [x] Align words using the required spacing formula.
- [x] Avoid trailing spaces.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
