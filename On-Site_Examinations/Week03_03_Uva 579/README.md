# Code Review Report: UVa 579 - ClockHands

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 579
- **Problem Title:** ClockHands
- **Problem Link:** [UVa 579](https://onlinejudge.org/external/5/579.pdf)
- **Language / Version:** C++17
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src/579.cpp](./src/579.cpp)
- **Review Date:** 2026-12-29

## 2. Problem Statement in My Own Words

This problem asks us to calculate the smallest angle between the hour hand and the minute hand of an analog clock.

- Each input contains a time in the format `H:M`.
- H represents the hour, and M represents the minutes.
- The input ends when `0:00` is entered.
- The minute hand moves 6 degrees per minute.
- The hour hand moves 30 degrees per hour and 0.5 degrees per minute.
- The program must output the smallest angle between the two hands.
- The answer must be printed with exactly three decimal places.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
- The problem requires calculating the angle between two clock hands.
- The positions of both hands change according to the time.
- The minute hand moves faster than the hour hand.
- I need to calculate the position of each hand separately.
- Then, I can calculate the difference and find the smallest angle.

### Final Strategy
1. Read the hour H and minute M.
2. Stop the program when H = 0 and M = 0.
3. Calculate the minute hand angle using `M * 6.0`.
4. Calculate the hour hand angle using `(H % 12) * 30.0 + M * 0.5`.
5. Find the absolute difference between both angles.
6. If the difference is greater than 180 degrees, subtract it from 360 degrees.
7. Print the result with three decimal places.

### Complexity Analysis
- **Time Complexity:** O(1) per input.
- **Space Complexity:** O(1).

The solution uses a fixed number of mathematical calculations and variables. It does not require arrays or additional data structures.

## 4. Pseudocode

```text
START

WHILE input H, colon, and M can be read:

    IF H == 0 AND M == 0:
        STOP

    minuteAngle = M * 6.0

    hourAngle = (H % 12) * 30.0 + M * 0.5

    angle = ABS(hourAngle - minuteAngle)

    IF angle > 180:
        angle = 360 - angle

    PRINT angle with 3 decimal places

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code
No previous source code or failed submission is available for this problem.

### Correct Code

```cpp
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int H, M;
    char colon;

    while (cin >> H >> colon >> M) {
        if (H == 0 && M == 0) {
            break;
        }

        double minuteAngle = M * 6.0;
        double hourAngle = (H % 12) * 30.0 + M * 0.5;

        double angle = abs(hourAngle - minuteAngle);

        if (angle > 180.0) {
            angle = 360.0 - angle;
        }

        cout << fixed << setprecision(3) << angle << endl;
    }

    return 0;
}
```

### Why It Works
- The minute hand moves 6 degrees per minute.
- The hour hand moves 30 degrees per hour and 0.5 degrees per minute.
- The absolute difference gives the angle between the hands.
- If the difference is greater than 180 degrees, subtracting it from 360 gives the smaller angle.
- `fixed` and `setprecision(3)` ensure that the output always has three decimal places.

## 6. Test Evidence

| Test Category | Input | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `12:00` | `0.000` | Pending | Both hands point to 12 |
| Normal case | `9:00` | `90.000` | Pending | Test a right angle |
| Normal case | `8:10` | `175.000` | Pending | Test an angle greater than 180 before adjustment |
| Boundary case | `1:00` | `30.000` | Pending | Test an hour change |
| Boundary case | `3:00` | `90.000` | Pending | Test another exact hour |
| Edge case | `12:30` | `165.000` | Pending | Test movement during the hour |
| Edge case | `6:00` | `180.000` | Pending | Test the maximum possible angle |
| Edge case | `11:59` | `5.500` | Pending | Test a time close to 12 |

These test cases cover exact hours, minute movements, boundary conditions, and the maximum angle. Actual results should be recorded after running the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available. Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Uses mathematical formulas to calculate both angles |
| Angle Calculation | Not available | Calculates the absolute difference |
| Edge Cases | Not available | Handles angles greater than 180 degrees |
| Output Handling | Not available | Prints exactly three decimal places |
| Complexity | Not available | O(1) time and O(1) space |

### Reflection

- **Root cause:** No previous failed source code is available to identify a specific programming mistake.
- **Lesson learned:** I learned how to calculate angles using mathematical formulas and how to handle the smallest angle between two directions.
- **Next action:** I will practice more problems involving mathematical calculations and floating-point numbers.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 579 - ClockHands | ChatGPT | Helped me understand the problem and improve my problem-solving approach. | Yes, independently verified. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was unavailable.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
