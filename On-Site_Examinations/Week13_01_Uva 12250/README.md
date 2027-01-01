# UVa 12250 – Language Detection

## 1. Problem Information

- **Problem ID:** 12250
- **Problem Name:** Language Detection
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/12250.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

I am given several words, and each word represents a greeting in a particular language.

My task is to identify the language based on the given word.

The program must recognize six greetings: HELLO, HOLA, HALLO, BONJOUR, CIAO, and ZDRAVSTVUJTE.

If the word does not match any of these greetings, the program must print `UNKNOWN`.

The input ends when the word `#` appears.

## 3. Thinking Logic and Solution Strategy

I use **String Comparison** and **If-Else Statements**.

The solution works as follows:

1. Read a word from the input.
2. Stop when the word is `#`.
3. Print the current case number.
4. Compare the word with the six known greetings.
5. Print the corresponding language if a match is found.
6. If no greeting matches, print `UNKNOWN`.
7. Increase the case number and continue.

**Time Complexity:** \(O(L)\) per word, where L is the length of the word.

**Space Complexity:** \(O(1)\), excluding the input string.

## 4. Pseudocode

```text
caseNumber = 1

WHILE a word can be read AND word is not "#":
    PRINT "Case", caseNumber

    IF word == "HELLO":
        PRINT "ENGLISH"
    ELSE IF word == "HOLA":
        PRINT "SPANISH"
    ELSE IF word == "HALLO":
        PRINT "GERMAN"
    ELSE IF word == "BONJOUR":
        PRINT "FRENCH"
    ELSE IF word == "CIAO":
        PRINT "ITALIAN"
    ELSE IF word == "ZDRAVSTVUJTE":
        PRINT "RUSSIAN"
    ELSE:
        PRINT "UNKNOWN"

    caseNumber++
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/12250.cpp`

The correct solution uses string comparisons and conditional statements to identify the language.

## 6. Test Evidence

**Official Sample Input:**

```text
HELLO
HOLA
HALLO
BONJOUR
CIAO
ZDRAVSTVUJTE
#
```

**Expected Output:**

```text
Case 1: ENGLISH
Case 2: SPANISH
Case 3: GERMAN
Case 4: FRENCH
Case 5: ITALIAN
Case 6: RUSSIAN
```

**Additional Test Case:**

```text
GOODBYE
HELLO
HI
#
```

**Expected Output:**

```text
Case 1: UNKNOWN
Case 2: ENGLISH
Case 3: UNKNOWN
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem is simpler than problems that require sorting or Dynamic Programming.

I learned how to compare strings using `==` and how to use `if-else` statements to select the correct output.

I also learned how to process multiple input lines until a special termination character appears.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the required string comparisons.
- [x] Write the solution using C++.
- [x] Recognize all six languages.
- [x] Handle unknown words.
- [x] Stop input when `#` appears.
- [x] Print the correct case number.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
