# UVa 10815 – Andy's First Dictionary

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 10815
- **Problem Name:** Andy's First Dictionary
- **Programming Language:** C++
- **Source File:** `src/10815.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to extract all distinct words from the input text and print them in alphabetical order.

A word is defined as a consecutive sequence of alphabetic characters.

The rules are:

- Uppercase and lowercase letters are considered the same.
- All output words must be lowercase.
- Duplicate words must only appear once.
- Words must be printed in alphabetical order.
- Input continues until EOF.

## 3. Thinking Logic and Solution Strategy

I use `set<string>` to store all unique words.

Steps:

1. Create an empty set to store words.
2. Read the input line by line using `getline()`.
3. Check every character in each line.
4. If the character is an alphabetic letter, convert it to lowercase and add it to the current word.
5. If the character is not a letter, the current word is complete.
6. Insert the completed word into the set.
7. Clear the current word and continue reading.
8. After reaching EOF, insert the remaining word if it is not empty.
9. Print all words stored in the set.

The set automatically removes duplicates and sorts words alphabetically.

## 4. Pseudocode

```text
START

CREATE empty set words
word = empty string

WHILE a line can be read:
    FOR each character in line:
        IF character is an alphabetic letter:
            CONVERT character to lowercase
            ADD character to word
        ELSE:
            IF word is not empty:
                INSERT word into words
                CLEAR word

IF word is not empty:
    INSERT word into words

FOR each word in words:
    PRINT word

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution uses `isalpha()` to identify alphabetic characters and `tolower()` to convert them into lowercase.

A `set<string>` is used to automatically remove duplicate words and maintain alphabetical order.

## 6. Test Evidence

### Sample Input

```text
Adventures in Disneyland
Two blondes were going to Disneyland when they came to a fork in the
road. The sign read: "Disneyland Left."
So they went home.
```

### Expected Output

```text
a
adventures
blondes
came
disneyland
fork
going
home
in
left
read
road
sign
so
the
they
to
two
went
were
when
```

### Additional Test Cases

| Input | Expected Output |
|---|---|
| `Apple apple APPLE` | `apple` |
| `Hello, World!` | `hello`, `world` |
| `A cat and a dog.` | `a`, `and`, `cat`, `dog` |
| `123 abc 456` | `abc` |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem focuses on string processing and removing duplicate words.

I learned how to use `isalpha()` to identify letters, `tolower()` to normalize uppercase and lowercase characters, and `set` to store unique words in alphabetical order.

I also learned that EOF input should be handled carefully because the final word might not be followed by punctuation or a space.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read input until EOF.
- [x] Process text line by line.
- [x] Identify alphabetic characters using `isalpha()`.
- [x] Convert all letters to lowercase.
- [x] Extract complete words.
- [x] Remove duplicate words using `set`.
- [x] Sort words alphabetically.
- [x] Print one word per line.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
