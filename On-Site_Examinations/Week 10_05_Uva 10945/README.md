# UVa 10945 – Unfortunately for Our Lazy “Heroes”

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 10945
- **Problem Name:** Unfortunately for Our Lazy “Heroes”
- **Programming Language:** C++
- **Source File:** `src/10945.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The program must determine whether each input sentence is a palindrome.

A palindrome reads the same forward and backward. The comparison must ignore:
- Uppercase and lowercase differences.
- Punctuation marks.
- Spaces.

The input ends when the program reads `DONE`. This line must not be processed.

The output is:
- `You won't be eaten!` if the sentence is a palindrome.
- `Uh oh..` if it is not a palindrome.

## 3. Thinking Logic and Solution Strategy

1. Read each complete sentence using `getline()`.
2. Stop if the sentence is `DONE`.
3. Create a new string containing only alphabetic characters.
4. Convert every character to lowercase using `tolower()`.
5. Use two pointers:
   - `left` starts at the beginning.
   - `right` starts at the end.
6. Compare the characters at both positions.
7. If they are different, the sentence is not a palindrome.
8. Print the corresponding result.

## 4. Pseudocode

```text
START

WHILE a line can be read:
    IF line equals "DONE":
        STOP

    cleaned = empty string

    FOR each character in line:
        IF character is a letter:
            convert character to lowercase
            append character to cleaned

    palindrome = true
    left = 0
    right = length(cleaned) - 1

    WHILE left < right:
        IF cleaned[left] != cleaned[right]:
            palindrome = false
            BREAK

        left = left + 1
        right = right - 1

    IF palindrome:
        PRINT "You won't be eaten!"
    ELSE:
        PRINT "Uh oh.."

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution removes punctuation, ignores spaces, converts letters to lowercase, and compares characters from both ends of the cleaned string.

## 6. Test Evidence

### Sample Input

```text
Madam, Im adam!
Roma tibi subito motibus ibit amor.
Me so hungry!
Si nummi immunis
DONE
```

### Expected Output

```text
You won't be eaten!
You won't be eaten!
Uh oh..
You won't be eaten!
```

### Additional Test Cases

| Input | Expected Output |
|---|---|
| `A man, a plan, a canal: Panama!` | You won't be eaten! |
| `Hello, World!` | Uh oh.. |
| `RaceCar` | You won't be eaten! |
| `abc cba` | You won't be eaten! |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem requires string processing before checking for a palindrome.

The important part is to remove punctuation and ignore uppercase/lowercase differences. Using two pointers makes the palindrome comparison straightforward.

I learned how to use `getline()`, `isalpha()`, `tolower()`, and two-pointer comparison in C++.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read the complete sentence using `getline()`.
- [x] Stop when the input is `DONE`.
- [x] Ignore punctuation and spaces.
- [x] Ignore uppercase and lowercase differences.
- [x] Compare characters from both ends.
- [x] Print the required output format.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
