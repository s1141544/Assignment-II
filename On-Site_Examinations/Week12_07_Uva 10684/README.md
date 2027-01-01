# UVa 10684 – The jackpot

## 1. Problem Information

- **Problem ID:** 10684
- **Problem Name:** The jackpot
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/10684.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

Manuel wants to find the maximum possible gain from a sequence of bets.

Each bet can be positive, meaning a win, or negative, meaning a loss.

My task is to find the consecutive sequence of bets with the largest possible sum.

If no positive gain is possible, the program must print `Losing streak.`

## 3. Thinking Logic and Solution Strategy

I use **Kadane's Algorithm** to find the maximum subarray sum.

The solution works as follows:

1. Read the number of bets.
2. Initialize `currentSum` and `maxSum` to 0.
3. Read each bet and add it to `currentSum`.
4. Update `maxSum` if `currentSum` is greater.
5. If `currentSum` becomes negative, reset it to 0 because a negative sum cannot help produce a larger future gain.
6. After processing all bets:
   - If `maxSum` is positive, print the maximum winning streak.
   - Otherwise, print `Losing streak.`

**Time Complexity:** \(O(N)\), because each bet is processed once.

**Space Complexity:** \(O(1)\), because only a fixed number of variables are used.

## 4. Pseudocode

```text
WHILE N is not 0:
    currentSum = 0
    maxSum = 0

    FOR each bet:
        READ bet
        currentSum += bet

        IF currentSum > maxSum:
            maxSum = currentSum

        IF currentSum < 0:
            currentSum = 0

    IF maxSum > 0:
        PRINT "The maximum winning streak is", maxSum
    ELSE:
        PRINT "Losing streak."
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/10684.cpp`

The correct solution uses Kadane's Algorithm to find the maximum sum of consecutive bets efficiently.

## 6. Test Evidence

**Official Sample Input:**

```text
5
12 -4 -10 4 9
3
-2 -1 -2
0
```

**Expected Output:**

```text
The maximum winning streak is 13.
Losing streak.
```

**Additional Test Case:**

```text
5
1 2 -1 3 -2
4
-5 2 3 -1
0
```

**Expected Output:**

```text
The maximum winning streak is 5.
The maximum winning streak is 5.
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

At first, I might try to calculate the sum of every possible consecutive sequence.

However, this would require too many calculations.

Kadane's Algorithm makes the process more efficient by keeping track of the current sum and the maximum sum found so far.

I learned that when the current sum becomes negative, resetting it to zero helps us find a better sequence starting from the next bet.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the maximum subarray sum problem.
- [x] Use Kadane's Algorithm.
- [x] Handle positive and negative bets.
- [x] Handle sequences with no positive gain.
- [x] Follow the required output format.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
