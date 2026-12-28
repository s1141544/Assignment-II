# Code Review Report: UVa 10019 - Funny Encryption Method

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 10019
- **Problem Title:** Funny Encryption Method
- **Problem Link:** [UVa 10019](https://onlinejudge.org/external/100/10019.pdf)
- **Language / Version:** C++17
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src/10019.cpp](./src/10019.cpp)
- **Review Date:** 2026-12-29

## 2. Problem Statement in My Own Words

This problem asks us to count the number of 1-bits in two different binary representations of the same input number.

For each test case:
- Read a number M as a decimal integer.
- Convert M into binary and count the number of bits equal to 1. This value is called b1.
- Interpret the original input digits as a hexadecimal number.
- Convert that hexadecimal value into binary and count the number of bits equal to 1. This value is called b2.
- Print b1 and b2 on the same line, separated by a space.

The first input value represents the number of test cases.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
- The problem requires counting the number of 1-bits in two representations.
- The first representation uses the normal decimal value.
- The second representation interprets the same input digits as a hexadecimal value.
- Both values need to be converted into binary.
- Instead of creating binary strings, I can count the 1-bits using repeated division by 2.

### Final Strategy
1. Read the number of test cases N.
2. Repeat the process N times.
3. Read each number M as a string.
4. Convert M into a decimal integer using `stoi(M)`.
5. Interpret M as a hexadecimal number using `stoi(M, nullptr, 16)`.
6. Use the `countOnes()` function to count the 1-bits of the decimal value.
7. Use the same function to count the 1-bits of the hexadecimal value.
8. Print both results separated by a space.

### Complexity Analysis
- **Time Complexity:** O(log M) per test case.
- **Space Complexity:** O(1).

The counting function repeatedly divides the number by 2 until it becomes zero. Therefore, the number of iterations depends on the number of binary digits.

## 4. Pseudocode

```text
START

READ N

REPEAT N times:

    READ M as a string

    decimalNumber = CONVERT M to decimal

    hexNumber = CONVERT M using base 16

    b1 = COUNT ONES in decimalNumber

    b2 = COUNT ONES in hexNumber

    PRINT b1 and b2

END REPEAT

END


FUNCTION countOnes(n):

    count = 0

    WHILE n > 0:

        count =
        
