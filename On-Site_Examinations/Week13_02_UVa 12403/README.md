# UVa 12403 – Save Setu

## 1. Problem Information
- **Problem ID:** 12403
- **Problem Name:** Save Setu
- **Source File:** `src/12403.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The program manages a donation account. Initially, the total donation is 0.

There are two operations:
- `donate K`: Add K to the total donation.
- `report`: Print the current total donation.

## 3. Thinking Logic and Solution Strategy
1. Initialize `total = 0`.
2. Read the number of operations T.
3. Process each operation:
   - If the operation is `donate`, read K and add it to `total`.
   - If the operation is `report`, print `total`.
4. Continue until all operations are processed.

**Time Complexity:** O(T), because each operation is processed once.

**Space Complexity:** O(1), because only a few variables are used.

## 4. Pseudocode
```text
START
    READ T
    total = 0

    REPEAT T times:
        READ operation

        IF operation == "donate":
            READ K
            total = total + K

        ELSE IF operation == "report":
            PRINT total

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Uses an `if-else` condition to distinguish between `donate` and `report`.
- The total donation is preserved after every report operation.

## 6. Test Evidence

**Sample Input**
```text
4
donate 1000
report
donate 500
report
```

**Expected Output**
```text
1000
1500
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem is simple because it only requires basic input processing and addition.

I learned how to use conditional statements to handle different commands and maintain a running total.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Initialize the total donation to zero.
- [x] Handle the `donate` operation.
- [x] Handle the `report` operation.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
