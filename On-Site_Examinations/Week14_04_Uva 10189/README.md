# UVa 10189 – Minesweeper

## 1. Problem Information
- **Problem ID:** 10189
- **Problem Name:** Minesweeper
- **Source File:** `src/10189.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to create a Minesweeper field by replacing every safe cell (`.`) with the number of mines (`*`) in its surrounding cells.

Each cell can have up to eight neighboring cells, including horizontal, vertical, and diagonal directions.

## 3. Thinking Logic and Solution Strategy
1. Read the number of rows N and columns M.
2. Stop when both N and M are zero.
3. Store the field in a vector of strings.
4. For every cell:
   - If it contains `*`, print `*`.
   - Otherwise, check its eight neighboring positions.
5. Count the neighboring cells containing `*`.
6. Print the count for each safe cell.
7. Print an empty line between consecutive fields.

**Time Complexity:** O(N × M), because each cell checks at most eight neighboring cells.

**Space Complexity:** O(N × M), because the entire field is stored in a vector of strings.

## 4. Pseudocode
```text
START
    fieldNumber = 0

    WHILE input exists:
        READ N, M

        IF N == 0 AND M == 0:
            STOP

        READ the field

        IF fieldNumber > 0:
            PRINT empty line

        fieldNumber = fieldNumber + 1
        PRINT "Field #" + fieldNumber + ":"

        FOR each cell (i, j):
            IF cell contains '*':
                PRINT '*'
            ELSE:
                count = 0

                FOR each of the 8 directions:
                    ni = i + dx
                    nj = j + dy

                    IF position is inside the field
                       AND field[ni][nj] contains '*':
                        count = count + 1

                PRINT count

        PRINT newline after each row

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Checks all eight neighboring positions for every safe cell.
- It also checks field boundaries to prevent accessing invalid positions.

## 6. Test Evidence

**Sample Input**
```text
4 4
*...
....
.*..
....
3 5
**...
.....
.*...
0 0
```

**Expected Output**
```text
Field #1:
*100
2210
1*10
1110

Field #2:
**100
33200
1*100
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to process a two-dimensional grid.

I learned how to use direction arrays to check neighboring cells and how to prevent accessing positions outside the grid.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read multiple fields until `0 0`.
- [x] Store the field in a two-dimensional structure.
- [x] Check all eight neighboring directions.
- [x] Count adjacent mines correctly.
- [x] Check field boundaries.
- [x] Print field numbers and blank lines correctly.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
