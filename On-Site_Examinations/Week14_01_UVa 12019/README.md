# UVa 12019 – Doom’s Day Algorithm

## 1. Problem Information
- **Problem ID:** 12019
- **Problem Name:** Doom’s Day Algorithm
- **Source File:** `src/12019.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to determine the day of the week for a given date in 2011.

The input contains a month and a day. We need to calculate the corresponding weekday and print its name.

The year is always 2011, and January 1, 2011 was a Saturday.

## 3. Thinking Logic and Solution Strategy
1. Store the names of the seven weekdays in an array, starting from Monday.
2. Store the number of days in each month.
3. Read the number of test cases.
4. For each test case, read the month M and day D.
5. Calculate the number of days since January 1:
   - Start with `D - 1`.
   - Add the number of days in all previous months.
6. Add 5 because January 1, 2011 was Saturday, which has index 5.
7. Use modulo 7 to get the weekday index.
8. Print the corresponding weekday name.

**Time Complexity:** O(12) per test case, which is effectively O(1).

**Space Complexity:** O(1), because only fixed-size arrays and variables are used.

## 4. Pseudocode
```text
START
    READ T

    days = [Monday, Tuesday, Wednesday,
            Thursday, Friday, Saturday, Sunday]

    monthDays = [31, 28, 31, 30, 31, 30,
                 31, 31, 30, 31, 30, 31]

    REPEAT T times:
        READ M, D

        totalDays = D - 1

        FOR i = 0 TO M - 2:
            totalDays = totalDays + monthDays[i]

        index = (totalDays + 5) MOD 7

        PRINT days[index]

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Calculates the total number of days from January 1, 2011 and uses modulo 7 to determine the weekday.
- The program correctly accounts for the fact that January 1, 2011 was Saturday.

## 6. Test Evidence

**Sample Input**
```text
8
1 6
2 28
4 5
5 26
8 1
11 1
12 25
12 31
```

**Expected Output**
```text
Thursday
Monday
Tuesday
Thursday
Monday
Tuesday
Sunday
Saturday
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to calculate weekdays using arrays and the modulo operator.

Instead of checking every date manually, I can count the days from a known starting date and use modulo 7 to determine the correct weekday.

I also learned how to use an array to store the number of days in each month.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Store weekday names.
- [x] Store the number of days in each month.
- [x] Calculate days since January 1, 2011.
- [x] Use modulo 7 to determine the weekday.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
