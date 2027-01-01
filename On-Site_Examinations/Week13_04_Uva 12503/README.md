# UVa 12503 – Robot Instructions

## 1. Problem Information
- **Problem ID:** 12503
- **Problem Name:** Robot Instructions
- **Source File:** `src/12503.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
A robot starts at position 0 on the x-axis. It receives several movement instructions.

There are three types of instructions:
- `LEFT`: Move one unit to the left (-1).
- `RIGHT`: Move one unit to the right (+1).
- `SAME AS i`: Repeat the movement from the i-th previous instruction.

The task is to calculate the robot's final position after executing all instructions.

## 3. Thinking Logic and Solution Strategy
1. Read the number of test cases T.
2. For each test case, read the number of instructions n.
3. Initialize the robot's position to 0.
4. Create a vector to store the movement value of every instruction.
5. Process each instruction:
   - If it is `LEFT`, assign -1.
   - If it is `RIGHT`, assign +1.
   - If it is `SAME AS i`, retrieve the movement stored at `instructions[i - 1]`.
6. Store the current movement in the vector.
7. Add the movement to the robot's position.
8. Print the final position.

**Time Complexity:** O(n) per test case because each instruction is processed once.

**Space Complexity:** O(n) because the vector stores all movement instructions.

## 4. Pseudocode
```text
START
    READ T

    REPEAT T times:
        READ n
        position = 0
        CREATE empty instructions vector

        REPEAT n times:
            READ command

            IF command == "LEFT":
                move = -1

            ELSE IF command == "RIGHT":
                move = 1

            ELSE:
                READ "AS" and index
                move = instructions[index - 1]

            ADD move to instructions
            position = position + move

        PRINT position

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Uses a vector to store the movement value of each instruction.
- For `SAME AS i`, the program retrieves the movement from the corresponding previous instruction using `instructions[i - 1]`.

## 6. Test Evidence

**Sample Input**
```text
2
3
LEFT
RIGHT
SAME AS 2
5
LEFT
SAME AS 1
SAME AS 2
SAME AS 1
SAME AS 4
```

**Expected Output**
```text
1
-5
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to use a vector to store previous instructions.

Instead of repeating the original instruction, I can store its movement value and reuse it whenever a `SAME AS i` command appears.

I also learned that vector indexing starts from 0, so the i-th instruction is accessed using `i - 1`.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Handle the `LEFT` instruction.
- [x] Handle the `RIGHT` instruction.
- [x] Handle the `SAME AS i` instruction.
- [x] Store previous movements in a vector.
- [x] Reset the robot's position for each test case.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
