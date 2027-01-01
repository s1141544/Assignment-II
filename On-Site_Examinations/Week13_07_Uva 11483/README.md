# UVa 11483 – Code Creator

## 1. Problem Information
- **Problem ID:** 11483
- **Problem Name:** Code Creator
- **Source File:** `src/11483.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to generate C source code based on the input lines.

For every input line, the program must generate a corresponding `printf()` statement.

Special characters must be escaped:
- `"` becomes `\"`.
- `\` becomes `\\`.

The generated program must follow the exact format specified in the problem.

## 3. Thinking Logic and Solution Strategy
1. Read the number of lines N.
2. Stop when N equals 0.
3. Print the case number and the required C program header.
4. Read each input line using `getline()`.
5. Print `printf("` before processing the line.
6. Check every character:
   - If it is `"` or `\`, print an additional backslash.
   - Print the original character.
7. Append `\n");` after each generated line.
8. Print the required final `printf("\n");` and `return 0; }`.
9. Repeat for the next case.

**Time Complexity:** O(C) per case, where C is the total number of input characters.

**Space Complexity:** O(L), where L is the length of the current input line.

## 4. Pseudocode
```text
START
    caseNumber = 1

    WHILE true:
        READ N

        IF N == 0:
            STOP

        IGNORE remaining newline
        PRINT case header
        PRINT required C program header

        REPEAT N times:
            READ one line
            PRINT 'printf("'

            FOR each character c in line:
                IF c is '"' OR c is backslash:
                    PRINT backslash

                PRINT c

            PRINT '\n");'

        PRINT 'printf("\n");'
        PRINT 'return 0; }'

        caseNumber = caseNumber + 1

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Reads each line and generates a `printf()` statement.
- It correctly escapes quotation marks and backslashes so the generated C code preserves the original input.

## 6. Test Evidence

**Sample Input**
```text
2
"I like to solve"
I do not like to code
1
yeah accepted
0
```

**Expected Output**
```text
Case 1:
#include<string.h>
#include<stdio.h>
int main() {
printf("\"I like to solve\"\n");
printf("I do not like to code\n");
printf("\n");
return 0; }
Case 2:
#include<string.h>
#include<stdio.h>
int main() {
printf("yeah accepted\n");
printf("\n");
return 0; }
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to handle special characters when generating source code.

I learned that quotation marks and backslashes need escaping when they are placed inside a string literal.

I also practiced reading complete lines using `getline()` and formatting output exactly as required.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

