# UVa 11512 – GATTACA

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 11512
- **Problem Name:** GATTACA
- **Programming Language:** C++
- **Source File:** `src/11512.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to find the longest substring that appears at least twice in a DNA sequence.

The DNA sequence contains only the letters A, C, G, and T.

If multiple substrings have the same maximum length, we must choose the lexicographically smallest one.

The output must contain:
- The repeated substring.
- The number of times it appears.

If no substring is repeated, print `No repetitions found!`.

## 3. Thinking Logic and Solution Strategy

I use the Suffix Array and LCP (Longest Common Prefix) approach.

Steps:

1. Read the number of test cases.
2. Read each DNA sequence.
3. Create a suffix array containing all starting positions of the sequence.
4. Sort the suffixes in lexicographical order.
5. Compare adjacent suffixes to calculate their LCP.
6. Find the maximum LCP length.
7. If the maximum length is zero, print `No repetitions found!`.
8. Otherwise, generate all substrings with that maximum length.
9. Count the occurrences of each substring using a map.
10. Since `map` stores keys in lexicographical order, print the first substring that appears at least twice.

## 4. Pseudocode

```text
START

READ T

REPEAT T times:
    READ string s
    n = length of s

    CREATE suffix array sa

    FOR each position i:
        sa[i] = i

    SORT suffix array lexicographically

    maxLen = 0

    FOR each pair of adjacent suffixes:
        Calculate their LCP length
        Update maxLen

    IF maxLen equals 0:
        PRINT "No repetitions found!"
        CONTINUE

    CREATE map freq

    FOR each valid starting position:
        sub = substring of length maxLen
        Increase freq[sub]

    FOR each entry in freq in lexicographical order:
        IF frequency is at least 2:
            PRINT substring and frequency
            BREAK

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution uses a Suffix Array to sort all suffixes and LCP to determine the longest repeated substring.

A map is then used to count occurrences and select the lexicographically smallest substring when multiple answers have the same maximum length.

## 6. Test Evidence

### Sample Input

```text
6
GATTACA
GAGAGAG
GATTACAGATTACA
TGAC
TGTAC
TTGGAACC
```

### Expected Output

```text
A 3
GAGAG 2
GATTACA 2
No repetitions found!
T 2
A 2
```

### Additional Test Cases

| Input | Expected Output |
|---|---|
| `AAAA` | `AAA 2` |
| `ACACAC` | `ACAC 2` |
| `ATGC` | `No repetitions found!` |
| `GAGAGA` | `GAGA 2` |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem requires more than simply checking whether a substring appears twice.

We must find the longest repeated substring, count all its occurrences, and handle ties using lexicographical order.

I learned how Suffix Arrays and LCP can help compare strings and find repeated patterns efficiently.

I also learned how to use `map` to count substring occurrences and automatically maintain lexicographical order.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read all test cases.
- [x] Build and sort the suffix array.
- [x] Calculate LCP between adjacent suffixes.
- [x] Find the longest repeated substring length.
- [x] Count substring occurrences.
- [x] Select the lexicographically smallest answer.
- [x] Handle sequences without repetitions.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
