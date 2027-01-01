# UVa 11150 – Cola

## 1. Problem Information
- **Problem ID:** 11150
- **Problem Name:** Cola
- **Source File:** `src/11150.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to calculate the maximum number of cola bottles we can drink.

Initially, we buy N bottles. After drinking them, every 3 empty bottles can be exchanged for 1 new bottle of cola.

We can also borrow one empty bottle if necessary, but we must return it afterward.

## 3. Thinking Logic and Solution Strategy
1. Read N until EOF.
2. Initialize `total = N` because we initially buy N bottles.
3. Initialize `empty = N` because all purchased bottles become empty after drinking.
4. While there are at least 3 empty bottles:
   - Calculate the number of new bottles using `empty / 3`.
   - Add the new bottles to the total.
   - Calculate the remaining empty bottles using `(empty % 3) + newCola`.
5. After the exchange process, check whether exactly 2 empty bottles remain.
6. If 2 bottles remain, borrow one empty bottle to exchange all 3 for one additional cola.
7. Add one to the total and print the answer.

**Time Complexity:** O(log N), because the number of empty bottles decreases after each exchange.

**Space Complexity:** O(1), because only a few integer variables are used.

## 4. Pseudocode
```text
START
    WHILE input exists:
        READ N

        total = N
        empty = N

        WHILE empty >= 3:
            newCola = empty / 3
            total = total + newCola
            empty = (empty MOD 3) + newCola

        IF empty == 2:
            total = total + 1

        PRINT total

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Simulates exchanging empty bottles for new cola bottles.
- It also handles the special case where two empty bottles remain by borrowing one bottle and returning it afterward.

## 6. Test Evidence

**Sample Input**
```text
8
```

**Expected Output**
```text
12
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to simulate repeated exchanges using integer division and modulo.

I also learned how to handle a special condition involving borrowing one empty bottle without keeping the borrowed bottle.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Count the initially purchased bottles.
- [x] Simulate empty bottle exchanges.
- [x] Use integer division and modulo.
- [x] Handle the borrowing condition.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
