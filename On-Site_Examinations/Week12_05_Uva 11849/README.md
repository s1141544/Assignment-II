# UVa 11849 – CD

## 1. Problem Information

- **Problem ID:** 11849
- **Problem Name:** CD
- **Source:** UVa Online Judge
- **Programming Language:** C++
- **Source File:** `src/11849.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

Jack and Jill each own a collection of CDs. Both collections are already sorted by their catalog numbers.

My task is to count how many CD titles are owned by both Jack and Jill.

Since neither person owns more than one copy of each CD, every matching catalog number should only be counted once.

The input ends when both N and M are 0.

## 3. Thinking Logic and Solution Strategy

I use the **Two Pointers** technique because both lists are already sorted in ascending order.

The solution works as follows:

1. Read the number of CDs owned by Jack and Jill.
2. Store their catalog numbers in two separate vectors.
3. Initialize two pointers, `i` and `j`, at position 0.
4. Compare the current catalog numbers:
   - If they are equal, increase the common CD counter and move both pointers.
   - If Jack's number is smaller, move Jack's pointer forward.
   - If Jill's number is smaller, move Jill's pointer forward.
5. Continue until one of the lists reaches its end.
6. Print the number of common CDs.

**Time Complexity:** \(O(N+M)\) per test case.

**Space Complexity:** \(O(N+M)\), for storing both CD collections.

## 4. Pseudocode

```text
WHILE N and M are not both 0:
    READ Jack's CD list
    READ Jill's CD list

    i = 0
    j = 0
    common = 0

    WHILE i < N AND j < M:
        IF jack[i] == jill[j]:
            common++
            i++
            j++

        ELSE IF jack[i] < jill[j]:
            i++

        ELSE:
            j++

    PRINT common
```

## 5. Fail Code vs Correct Code

**Fail Code:** Not available.

**Correct Code:** `src/11849.cpp`

The correct solution uses two pointers to compare the sorted lists efficiently without sorting them again.

## 6. Test Evidence

**Official Sample Input:**

```text
3 3
1
2
3
1
2
4
0 0
```

**Expected Output:**

```text
2
```

**Additional Test Case:**

```text
4 3
1
3
5
7
2
3
7
0 0
```

**Expected Output:**

```text
2
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection

At first, I might compare every CD owned by Jack with every CD owned by Jill.

However, this would require \(O(N \times M)\) comparisons.

Because both lists are already sorted, the Two Pointers technique is more efficient. I only need to move forward through each list once.

I learned how sorted data can help reduce unnecessary comparisons.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Understand the problem statement.
- [x] Identify the Two Pointers technique.
- [x] Write the solution using C++.
- [x] Handle multiple test cases.
- [x] Count matching CD catalog numbers correctly.
- [x] Follow the required input and output format.
- [ ] Compile and run the program independently.
- [ ] Submit the solution to UVa Online Judge.
