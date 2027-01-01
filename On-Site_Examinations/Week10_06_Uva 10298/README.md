# UVa 10298 – Power Strings

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 10298
- **Problem Name:** Power Strings
- **Programming Language:** C++
- **Source File:** `src/10298.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to find the largest number of times a smaller string can be repeated to form the given string.

For example:
- `abcd` can only be formed once, so the answer is `1`.
- `aaaa` is made by repeating `a` four times, so the answer is `4`.
- `ababab` is made by repeating `ab` three times, so the answer is `3`.

The input contains multiple strings. A single period (`.`) indicates the end of input.

## 3. Thinking Logic and Solution Strategy

I use the KMP Prefix Function (LPS) algorithm to find the longest proper prefix that is also a suffix.

Steps:

1. Read the string using `getline()`.
2. Stop when the input is `.`.
3. Create an LPS array with the same length as the string.
4. Calculate the LPS values using the KMP algorithm.
5. Calculate the shortest possible repeating pattern length:

   `patternLength = n - lps[n - 1]`

6. Check whether the string length is divisible by the pattern length.
7. If divisible, the answer is `n / patternLength`.
8. Otherwise, the answer is `1`.

This algorithm takes O(n) time and O(n) extra space.

## 4. Pseudocode

```text
START

WHILE a line can be read:
    IF string equals ".":
        STOP

    n = length of string
    Create LPS array initialized with 0

    len = 0
    i = 1

    WHILE i < n:
        IF string[i] equals string[len]:
            len = len + 1
            LPS[i] = len
            i = i + 1
        ELSE:
            IF len is not 0:
                len = LPS[len - 1]
            ELSE:
                LPS[i] = 0
                i = i + 1

    patternLength = n - LPS[n - 1]

    IF n is divisible by patternLength:
        PRINT n / patternLength
    ELSE:
        PRINT 1

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution uses the KMP Prefix Function to find the shortest repeating pattern.

The LPS array helps avoid checking every possible substring repeatedly, making the algorithm efficient for strings up to 1 million characters.

## 6. Test Evidence

### Sample Input

```text
abcd
aaaa
ababab
.
```

### Expected Output

```text
1
4
3
```

### Additional Test Cases

| Input | Expected Output |
|---|---:|
| `abcabcabc` | 3 |
| `aaaaaa` | 6 |
| `abcdabce` | 1 |
| `xyzxyz` | 2 |
| `a` | 1 |
| `abababab` | 4 |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem is more challenging because the string length can reach 1 million characters.

A simple brute-force approach may be too slow. Using the KMP Prefix Function allows the program to find the repeating pattern in linear time.

I learned how the LPS array works and how it can be used to solve string repetition problems efficiently.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read input strings using `getline()`.
- [x] Stop when the input is `.`.
- [x] Calculate the KMP Prefix Function.
- [x] Find the shortest possible repeating pattern.
- [x] Check whether the pattern repeats evenly.
- [x] Handle strings with no repetition.
- [x] Use an efficient O(n) algorithm.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
