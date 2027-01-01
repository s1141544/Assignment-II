# UVa 10041 – Vito's Family

## 1. Problem Information

- **Problem ID:** 10041
- **Problem Name:** Vito's Family
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/10041.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

Vito wants to find a house close to all his relatives who live on the same avenue.

I need to find the street number where Vito should live so that the total distance to all his relatives is minimized.

The distance is calculated using the absolute difference between two street numbers.

## 3. Thinking Logic and Solution Strategy

I use the **Median** approach to solve this problem.

The median is the middle value after sorting all street numbers. Choosing the median minimizes the sum of absolute distances to all relatives.

The solution works as follows:

1. Read the number of test cases.
2. Read the number of relatives.
3. Store all street numbers in a vector.
4. Sort the street numbers in ascending order.
5. Select the middle element as the median.
6. Calculate the absolute distance from every relative's street number to the median.
7. Add all distances and print the result.

**Time Complexity:** \(O(r \log r)\) per test case because of sorting.

**Space Complexity:** \(O(r)\), for storing the street numbers.

## 4. Pseudocode

```text
READ number of test cases

FOR each test case:
    READ number of relatives
    CREATE a vector for street numbers

    READ all street numbers

    SORT street numbers in ascending order

    median = middle element
    totalDistance = 0

    FOR each street number:
        distance = ABS(street number - median)
        totalDistance += distance

    PRINT totalDistance
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/10041.cpp`

The correct solution sorts the street numbers and uses the median to minimize the total distance.

## 6. Test Evidence

**Official Sample Input:**

```text
2
2 2 4
3 2 4 6
```

**Expected Output:**

```text
2
4
```

**Additional Test Case:**

```text
2
4 1 2 8 10
5 1 1 1 1 1
```

**Expected Output:**

```text
15
0
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

At first, I might think that I should calculate the total distance for every possible street number.

However, this would require unnecessary calculations.

By using the median, I can directly find an optimal location after sorting the street numbers.

I learned that the median is useful for minimizing the sum of absolute differences between values.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the median as the optimal approach.
- [x] Write the solution using C++.
- [x] Handle multiple test cases.
- [x] Calculate absolute distances correctly.
- [x] Follow the required input and output format.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
