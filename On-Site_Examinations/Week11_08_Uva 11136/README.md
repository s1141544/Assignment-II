# UVa 11136 – Hoax or what

## 1. Problem Information

- **Problem ID:** 11136
- **Problem Name:** Hoax or what
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/11136.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

Every day, a supermarket receives several bills and puts them into an urn. At the end of each day, the highest-value bill and the lowest-value bill are selected and removed.

The supermarket pays the difference between these two bills as a prize.

My task is to calculate the total amount of money paid during the promotion.

Bills that are not selected remain in the urn for the following days.

## 3. Thinking Logic and Solution Strategy

I use a `multiset` because it stores values in sorted order and allows duplicate values.

The solution works as follows:

1. Read the number of days.
2. For each day, read the number of new bills and insert their amounts into the multiset.
3. Get the smallest bill using `begin()`.
4. Get the largest bill using `prev(end())`.
5. Calculate the difference and add it to the total.
6. Remove both selected bills using their iterators.
7. Print the total after all days are processed.

Using `erase(iterator)` is important because it removes only one occurrence of a value, even when multiple bills have the same amount.

**Time Complexity:** Approximately \(O(B \log B)\), where \(B\) is the total number of bills.

**Space Complexity:** \(O(B)\), for storing the bills that remain in the urn.

## 4. Pseudocode

```text
WHILE number of days is not 0:
    CREATE an empty multiset
    total = 0

    FOR each day:
        READ number of new bills

        INSERT every new bill into the multiset

        lowest = smallest bill
        highest = largest bill

        total = total + (highest - lowest)

        REMOVE highest bill
        REMOVE lowest bill

    PRINT total
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/11136.cpp`

The correct solution uses a multiset to keep all bills sorted and handles duplicate amounts correctly.

## 6. Test Evidence

**Official Sample Input:**

```text
5
3 1 2 3
2 1 1
4 10 5 5 1
0
1 2
2
2 1 2
2 1 2
0
```

**Expected Output:**

```text
19
2
```

**Additional Test Case:**

```text
2
2 10 20
0
0
```

**Expected Output:**

```text
10
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

At first, I might think that I only need to find the minimum and maximum values from the bills received on the current day.

However, the problem requires keeping unselected bills for the next day.

Using a multiset solves this problem because it automatically keeps the bills sorted and supports duplicate values.

I learned how to use `begin()`, `prev(end())`, and `erase(iterator)` to manage the smallest and largest elements.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the required data structure.
- [x] Write the solution using C++.
- [x] Handle duplicate bill amounts.
- [x] Follow the required input and output format.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
