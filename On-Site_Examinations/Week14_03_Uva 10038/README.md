# UVa 10038 – Jolly Jumpers

## 1. Problem Information
- **Problem ID:** 10038
- **Problem Name:** Jolly Jumpers
- **Source File:** `src/10038.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to determine whether a sequence of integers is a Jolly Jumper.

A sequence is a Jolly Jumper if the absolute differences between consecutive elements contain every integer from 1 to N-1 exactly once.

If the sequence contains only one integer, it is automatically a Jolly Jumper.

## 3. Thinking Logic and Solution Strategy
1. Read N and the N integers until EOF.
2. Store the sequence in a vector.
3. Create a boolean vector called `seen` to record which differences have appeared.
4. Calculate the absolute difference between every pair of consecutive elements.
5. Check whether each difference is between 1 and N-1.
6. If a difference is outside this range or has already appeared, mark the sequence as not jolly.
7. Otherwise, mark that difference as found.
8. Print `Jolly` if all differences are valid; otherwise, print `Not jolly`.

**Time Complexity:** O(N) per sequence, because we check each pair of consecutive elements once.

**Space Complexity:** O(N), because we store the sequence and the difference markers.

## 4. Pseudocode
```text
START
    WHILE input exists:
        READ N
        READ N integers into array

        CREATE seen array of size N, initialized to false
        jolly = true

        FOR i = 1 TO N - 1:
            diff = ABS(array[i] - array[i - 1])

            IF diff < 1 OR diff >= N OR seen[diff]:
                jolly = false
            ELSE:
                seen[diff] = true

        IF jolly:
            PRINT "Jolly"
        ELSE:
            PRINT "Not jolly"
END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Uses absolute differences and a boolean array to check whether every required difference appears exactly once.
- The solution also handles a sequence containing only one integer.

## 6. Test Evidence

**Sample Input**
```text
4 1 4 2 3
5 1 4 2 -1 6
```

**Expected Output**
```text
Jolly
Not jolly
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to compare consecutive elements in an array.

I also learned how to use absolute differences and a boolean array to detect duplicate or missing values efficiently.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read multiple sequences until EOF.
- [x] Calculate absolute differences.
- [x] Check the valid difference range.
- [x] Detect duplicate differences.
- [x] Handle N = 1.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
