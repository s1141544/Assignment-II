# UVa 108 – Maximum Sum

## 1. Problem Information
- **Problem ID:** 108
- **Problem Name:** Maximum Sum
- **Source File:** `src/108.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to find the maximum possible sum of a contiguous rectangular sub-array in an N × N matrix.

The matrix contains positive, negative, and zero values. The rectangle can have any size, as long as its rows and columns are continuous.

We need to print the largest sum among all possible rectangles.

## 3. Thinking Logic and Solution Strategy
1. Read N and the N × N matrix.
2. Initialize the answer to the smallest possible integer.
3. Choose a left column as the starting boundary.
4. Initialize a temporary array with zeros.
5. Move the right column from the left boundary to the last column.
6. Add the values of the new column to the temporary array for every row.
7. The temporary array now represents the sum of each row between the selected left and right columns.
8. Apply Kadane's Algorithm to find the maximum contiguous subarray sum in the temporary array.
9. Update the global answer if a larger sum is found.
10. Print the maximum rectangle sum.

**Time Complexity:** O(N³), because there are O(N²) pairs of column boundaries and Kadane's Algorithm takes O(N) for each pair.

**Space Complexity:** O(N²) for the matrix and O(N) for the temporary array.

## 4. Pseudocode
```text
START
    READ N
    READ N x N matrix

    answer = smallest possible integer

    FOR left = 0 TO N - 1:
        CREATE temp array filled with 0

        FOR right = left TO N - 1:
            FOR each row i:
                temp[i] = temp[i] + matrix[i][right]

            currentSum = 0
            maxSum = smallest possible integer

            FOR each row i:
                currentSum = MAX(temp[i], currentSum + temp[i])
                maxSum = MAX(maxSum, currentSum)

            answer = MAX(answer, maxSum)

    PRINT answer
END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Compresses selected columns into a one-dimensional array and uses Kadane's Algorithm to find the maximum contiguous sum.
- The solution also handles matrices containing only negative numbers by initializing the maximum values to the smallest possible integer.

## 6. Test Evidence

**Sample Input**
```text
4
0 -2 -7 0
9 2 -6 2
-4 1 -4 1
-1 8 0 -2
```

**Expected Output**
```text
15
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how a two-dimensional problem can be transformed into a one-dimensional problem.

I also learned how to combine column sums and apply Kadane's Algorithm to efficiently find the maximum subarray sum.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read the N × N matrix.
- [x] Try all possible left and right column boundaries.
- [x] Compress column values into a temporary array.
- [x] Apply Kadane's Algorithm.
- [x] Handle negative numbers correctly.
- [x] Update the maximum rectangle sum.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
