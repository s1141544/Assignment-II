# UVa 10057 – A mid-summer night's dream

## 1. Problem Information

- **Problem ID:** 10057
- **Problem Name:** A mid-summer night's dream
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/10057.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

I am given a collection of unsigned integer numbers.

My task is to find the integer value A that minimizes the sum of absolute differences between A and all the given numbers.

The program must print three values:

1. The smallest optimal value of A.
2. How many input numbers are equal to one of the middle values.
3. How many different integer values of A can produce the minimum sum.

The input continues until EOF.

## 3. Thinking Logic and Solution Strategy

I use the **Median** concept with **Frequency Counting**.

The median minimizes the sum of absolute differences.

- If the number of elements is odd, there is only one optimal median.
- If the number of elements is even, every integer between the two middle values is optimal.

Since all numbers are smaller than 65536, I use a frequency array instead of sorting the entire input.

The solution works as follows:

1. Create a frequency array of size 65536.
2. Read all numbers and increase their frequencies.
3. Scan the frequency array to find the lower median.
4. Continue scanning to find the upper median.
5. Count the occurrences of the lower and upper medians.
6. Calculate the number of possible optimal integer values using `upperMedian - lowerMedian + 1`.
7. Print the three required values.

**Time Complexity:** \(O(n + 65536)\) per test case.

**Space Complexity:** \(O(65536)\), because the frequency array has a fixed size.

## 4. Pseudocode

```text
WHILE input is available:
    CREATE frequency array initialized to 0

    READ n numbers
    INCREASE frequency of each number

    lowerMedian = -1
    upperMedian = -1
    count = 0

    FOR each value from 0 to 65535:
        count += frequency[value]

        IF lowerMedian is not found AND count > (n - 1) / 2:
            lowerMedian = value

        IF upperMedian is not found AND count > n / 2:
            upperMedian = value
            STOP scanning

    medianCount = frequency[lowerMedian]

    IF upperMedian != lowerMedian:
        medianCount += frequency[upperMedian]

    possibilities = upperMedian - lowerMedian + 1

    PRINT lowerMedian, medianCount, possibilities
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/10057.cpp`

The correct solution uses frequency counting to find both middle values without sorting all input numbers.

## 6. Test Evidence

**Official Sample Input:**

```text
2
10
10
4
1
2
2
4
```

**Expected Output:**

```text
10 2 1
2 2 1
```

**Additional Test Case:**

```text
3
1
5
9
4
1
2
3
4
```

**Expected Output:**

```text
5 1 1
2 2 2
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

At first, I might think that I only need to find the middle number.

However, this problem requires more information, especially when the number of elements is even.

For an even number of elements, every integer between the two middle values gives the same minimum total distance.

I learned how to find both middle values, count their occurrences, and calculate the number of possible optimal answers.

I also learned that frequency counting can be more efficient than sorting when the range of input values is limited.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the median approach.
- [x] Use frequency counting.
- [x] Find both lower and upper medians.
- [x] Count the occurrences of the optimal median values.
- [x] Calculate the number of possible optimal integer values.
- [x] Handle multiple test cases until EOF.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
