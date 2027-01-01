# UVa 11462 – Age Sort

## 1. Problem Information

- **Problem ID:** 11462
- **Problem Name:** Age Sort
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/11462.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

I am given the ages of people in a country. Every age is between 1 and 99.

My task is to sort all the ages in ascending order and print them.

The input can contain multiple test cases, and the program stops when the number of people is 0.

## 3. Thinking Logic and Solution Strategy

I use **Counting Sort** because the possible ages are limited to 1 through 99.

The solution works as follows:

1. Read the number of people.
2. Create an array `count[100]` and initialize all values to 0.
3. Read each age and increase its frequency using `count[age]++`.
4. Loop through ages from 1 to 99.
5. Print each age according to its frequency.
6. Continue until the input number is 0.

I also use fast input/output because the input file can be quite large.

**Time Complexity:** \(O(n + 100)\) per test case.

**Space Complexity:** \(O(100)\), because the counting array has a fixed size.

## 4. Pseudocode

```text
DISABLE slow input/output synchronization

WHILE number of people is not 0:
    CREATE count array initialized to 0

    FOR each person:
        READ age
        count[age]++

    first = true

    FOR age from 1 to 99:
        REPEAT count[age] times:
            IF first is false:
                PRINT a space

            PRINT age
            first = false

    PRINT newline
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/11462.cpp`

The correct solution uses Counting Sort to efficiently sort ages without using a comparison-based sorting algorithm.

## 6. Test Evidence

**Official Sample Input:**

```text
5
3 4 2 1 5
5
2 3 2 3 1
0
```

**Expected Output:**

```text
1 2 3 4 5
1 2 2 3 3
```

**Additional Test Case:**

```text
6
99 1 50 1 99 50
0
```

**Expected Output:**

```text
1 1 50 50 99 99
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

At first, I might use `sort()` to arrange all the ages. However, the possible values are limited to only 99 different ages.

Counting Sort is more efficient for this problem because it counts how often each age appears and prints them in order.

I also learned that choosing the right algorithm depends on the range of input values, not only on the number of elements.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the suitable sorting algorithm.
- [x] Write the solution using C++.
- [x] Handle multiple test cases.
- [x] Use fast input/output.
- [x] Follow the required output format.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
