# Code Review Report: UVa 11827 - Maximum GCD

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 11827
- **Problem Title:** Maximum GCD
- **Problem Link:** [UVa 11827](https://onlinejudge.org/external/118/11827.pdf)
- **Language / Version:** C++17
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src/11827.cpp](./src/11827.cpp)
- **Review Date:** 2026-12-29

## 2. Problem Statement in My Own Words

This problem asks us to find the maximum greatest common divisor (GCD) among all possible pairs of integers in each test case.

- The first input contains an integer N, representing the number of test cases.
- Each test case contains several positive integers.
- We need to examine every possible pair of numbers in the same test case.
- Calculate the GCD of each pair.
- Find the largest GCD value.
- Print one maximum GCD for each test case.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
- The problem requires finding the largest GCD among multiple pairs of integers.
- Each test case contains numbers separated by spaces.
- Every possible pair must be checked only once.
- I can use two nested loops to generate all possible pairs.
- The `gcd()` function can calculate the greatest common divisor of two numbers.
- I will use a variable to store the largest GCD found.

### Final Strategy
1. Read the number of test cases `N`.
2. Ignore the remaining newline after reading N.
3. Read each test case as a complete line using `getline()`.
4. Use `stringstream` to separate the integers from the line.
5. Store the numbers in a vector.
6. Initialize `maxGCD` to zero.
7. Use two nested loops to examine every pair of numbers.
8. Calculate the GCD using `gcd(numbers[i], numbers[j])`.
9. Update `maxGCD` whenever a larger GCD is found.
10. Print the maximum GCD for each test case.

### Complexity Analysis
- **Time Complexity:** O(M² log A), where M is the number of integers and A is the maximum integer value.
- **Space Complexity:** O(M), because the vector stores the integers in each test case.

The solution checks every possible pair and uses the Euclidean algorithm to calculate each GCD.

## 4. Pseudocode

```text
START

READ N

IGNORE remaining newline

REPEAT N times:

    READ one complete line

    CREATE an empty list of numbers

    SEPARATE integers from the line
    STORE each integer in the list

    maxGCD = 0

    FOR i = 0 TO size - 1:

        FOR j = i + 1 TO size - 1:

            currentGCD = GCD(numbers[i], numbers[j])

            IF currentGCD > maxGCD:
                maxGCD = currentGCD

        END FOR

    END FOR

    PRINT maxGCD

END REPEAT

END
```

