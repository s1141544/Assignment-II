# UVa 10908 – Largest Square

## 1. Problem Information
- **Problem ID:** 10908
- **Problem Name:** Largest Square
- **Source File:** `src/10908.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to find the largest square centered at a given position `(r, c)` in a character grid.

All characters inside the square must be identical to the character at the center.

The square starts with a size of 1 and expands equally in all four directions while all characters remain the same and the square stays inside the grid.

## 3. Thinking Logic and Solution Strategy
1. Read the number of test cases.
2. For each test case, read M, N, and Q.
3. Store the character grid.
4. Print M, N, and Q.
5. For each query, read the center position `(r, c)`.
6. Store the center character and initialize `size = 1`.
7. Try expanding the square one layer at a time.
8. Check whether the expanded square stays inside the grid.
9. Check whether every character inside the expanded square matches the center character.
10. If all characters match, increase the size.
11. If any character is different or the square exceeds the grid boundaries, stop expanding.
12. Print `2 * size - 1` as the largest side length.

**Time Complexity:** O(Q × K³) per test case, where K is the maximum possible expansion radius. Each expansion checks all cells in the current square.

**Space Complexity:** O(M × N), because the grid is stored in a two-dimensional structure.

## 4. Pseudocode
```text
START
    READ T

    REPEAT T times:
        READ M, N, Q
        READ the character grid

        PRINT M, N, Q

        REPEAT Q times:
            READ r, c

            center = grid[r][c]
            size = 1

            WHILE the expanded square is inside the grid:
                valid = true

                FOR i from r - size to r + size:
                    FOR j from c - size to c + size:
                        IF grid[i][j] != center:
                            valid = false

                IF valid:
                    size = size + 1
                ELSE:
                    STOP expanding

            PRINT 2 * size - 1

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Starts from the center character and expands the square equally in all four directions.
- It checks both the grid boundaries and whether all characters inside the expanded square are identical.

## 6. Test Evidence

**Sample Input**
```text
1
7 10 4
abbbaaaaaa
abbbaaaaaa
abbbaaaaaa
aaaaaaaaaa
aaaaaaaaaa
aaccaaaaaa
aaccaaaaaa
1 2
2 4
4 6
5 2
```

**Expected Output**
```text
7 10 4
3
1
5
1
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to work with a two-dimensional character grid and expand a square from a given center.

I also learned how to check grid boundaries and verify whether all characters inside a selected region are identical.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read multiple test cases.
- [x] Store the character grid.
- [x] Read each query coordinate.
- [x] Start from the center character.
- [x] Expand the square in all four directions.
- [x] Check grid boundaries.
- [x] Verify all characters inside the square.
- [x] Print the correct odd side length.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
