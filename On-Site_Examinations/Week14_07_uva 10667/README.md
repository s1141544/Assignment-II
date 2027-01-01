# UVa 10667 – Largest Block

## 1. Problem Information
- **Problem ID:** 10667
- **Problem Name:** Largest Block
- **Source File:** `src/10667.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to find the maximum area of an empty rectangular block on an S × S board.

Some rectangular regions are occupied and must be marked as unavailable. Occupied regions may overlap.

We need to find the largest rectangle that contains only free cells and print its area.

## 3. Thinking Logic and Solution Strategy
1. Read the number of test cases.
2. For each test case, read the board size S and the number of occupied blocks B.
3. Initialize an S × S board with zeros, where 0 represents an empty cell.
4. Read every occupied block and mark its cells as 1.
5. Create a histogram array called `height`, initialized to zero.
6. Process the board row by row:
   - If a cell is empty, increase its histogram height.
   - If a cell is occupied, reset its histogram height to zero.
7. Use a stack to find the largest rectangle in the current histogram.
8. Calculate each possible rectangle area using its height and width.
9. Update the maximum area.
10. Print the largest area after processing all rows.

**Time Complexity:** O(S²), because marking occupied cells takes at most O(S²), and each row's histogram is processed in O(S).

**Space Complexity:** O(S²), because the board requires O(S²) memory. The histogram and stack require O(S) additional memory.

## 4. Pseudocode
```text
START
    READ P

    REPEAT P times:
        READ S, B

        CREATE S x S board filled with 0

        REPEAT B times:
            READ r1, c1, r2, c2

            FOR i from r1 - 1 to r2 - 1:
                FOR j from c1 - 1 to c2 - 1:
                    board[i][j] = 1

        CREATE height array filled with 0
        answer = 0

        FOR each row i:
            FOR each column j:
                IF board[i][j] == 0:
                    height[j] = height[j] + 1
                ELSE:
                    height[j] = 0

            CREATE an empty stack

            FOR j from 0 to S:
                current = height[j]
                IF j == S:
                    current = 0

                WHILE stack is not empty
                      AND height[stack.top()] > current:

                    h = height[stack.top()]
                    POP stack

                    IF stack is empty:
                        width = j
                    ELSE:
                        width = j - stack.top() - 1

                    answer = MAX(answer, h * width)

                PUSH j into stack

        PRINT answer

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Converts the empty cells in each row into histogram heights and uses a monotonic stack to find the largest rectangle.
- The solution also handles overlapping occupied blocks because marking an occupied cell multiple times does not change its value.

## 6. Test Evidence

**Sample Input**
```text
3
10
3
2 2 5 3
8 3 9 7
3 6 3 8
20
1
1 1 1 1
10
2
5 1 5 10
1 5 10 5
```

**Expected Output**
```text
28
380
25
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to transform a two-dimensional grid problem into a histogram problem.

I also learned how to use a stack to efficiently find the largest rectangle instead of checking every possible rectangle individually.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read multiple test cases.
- [x] Initialize the board correctly.
- [x] Mark all occupied rectangular regions.
- [x] Handle overlapping occupied blocks.
- [x] Convert empty cells into histogram heights.
- [x] Use a stack to calculate the largest rectangle.
- [x] Calculate rectangle areas correctly.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
