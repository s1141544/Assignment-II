# UVa 11572 – Unique Snowflakes

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 11572
- **Problem Name:** Unique Snowflakes
- **Programming Language:** C++
- **Source File:** `src/11572.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to find the maximum number of consecutive snowflakes that can be placed in one package without having any duplicate snowflakes.

Each snowflake is represented by an integer.

The rules are:

- Every snowflake in a package must be unique.
- The package must contain consecutive snowflakes from the input sequence.
- We can choose where the package starts and ends.
- We need to find the maximum possible package size for each test case.

## 3. Thinking Logic and Solution Strategy

I use the Sliding Window technique with two pointers and `unordered_map`.

Steps:

1. Read the number of test cases.
2. For each test case, read the number of snowflakes `n`.
3. Create an `unordered_map` to store the last position of each snowflake.
4. Initialize two pointers:
   - `left` represents the beginning of the current window.
   - `right` represents the current snowflake position.
5. Move `right` through the sequence.
6. Check whether the current snowflake has appeared inside the current window.
7. If it has appeared, move `left` to the position after its previous occurrence.
8. Update the last position of the current snowflake.
9. Calculate the current window length using `right - left + 1`.
10. Update the maximum length.
11. Print the maximum length after processing the test case.

This approach takes O(n) average time because each snowflake is processed once.

## 4. Pseudocode

```text
START

READ T

REPEAT T times:
    READ n

    CREATE unordered_map lastSeen

    left = 0
    maxLength = 0

    FOR right = 0 TO n - 1:
        READ current snowflake

        IF current exists in lastSeen
           AND lastSeen[current] >= left:

            left = lastSeen[current] + 1

        lastSeen[current] = right

        currentLength = right - left + 1

        maxLength = MAX(maxLength, currentLength)

    PRINT maxLength

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution uses Sliding Window and `unordered_map` to track the last position of each snowflake.

When a duplicate appears inside the current window, the left pointer moves forward to maintain a window containing only unique snowflakes.

The maximum window length is updated after processing every snowflake.

## 6. Test Evidence

### Sample Input

```text
1
5
1
2
3
2
1
```

### Expected Output

```text
3
```

### Additional Test Cases

| Input Sequence | Expected Output |
|---|---:|
| `1 2 3 4 5` | 5 |
| `1 1 1 1` | 1 |
| `1 2 1 3 4` | 4 |
| `5 6 7 5 8 9` | 5 |
| `10 20 30 20 40` | 3 |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem focuses on finding the longest consecutive sequence without duplicate elements.

I learned how the Sliding Window technique can efficiently solve problems involving consecutive elements.

I also learned how `unordered_map` can store the last position of each element and help detect duplicates quickly.

Using two pointers avoids checking every possible subarray, making the solution much faster.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read the number of test cases.
- [x] Read all snowflake identifiers.
- [x] Use two pointers for the Sliding Window.
- [x] Track the last position of each snowflake.
- [x] Move the left pointer when a duplicate appears.
- [x] Calculate the current window length.
- [x] Find the maximum number of unique consecutive snowflakes.
- [x] Handle multiple test cases.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
