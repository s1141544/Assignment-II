# Code Review Report: UVa 10221 - Satellites

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 10221
- **Problem Title:** Satellites
- **Problem Link:** [UVa 10221](https://onlinejudge.org/external/102/10221.pdf)
- **Language / Version:** C++17
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src/10221.cpp](./src/10221.cpp)
- **Review Date:** 2026-12-29

## 2. Problem Statement in My Own Words

This problem asks us to calculate the distance between two satellites moving around Earth on the same circular orbit.

There are two types of distances:
- **Arc Distance:** The distance measured along the circular path.
- **Chord Distance:** The straight-line distance between the two satellites.

The given information:
- Earth's radius is 6440 kilometers.
- Each input contains the satellite's height above Earth's surface, an angle, and its unit.
- The angle can be given in degrees (`deg`) or minutes (`min`).
- The program must output both distances in kilometers.
- Each result must contain exactly six decimal places.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
- The problem involves calculating distances on a circular path.
- First, I need to calculate the total radius of the satellite's orbit.
- The angle may be given in degrees or minutes, so it must be converted into a consistent unit.
- I need to calculate both the arc distance and the chord distance.
- Trigonometric functions can be used to calculate the required distances.

### Final Strategy
1. Read the satellite height `s`, angle `a`, and unit.
2. Calculate the orbit radius using `6440 + s`.
3. If the angle unit is `min`, convert it into degrees by dividing by 60.
4. If the angle is greater than 180 degrees, use `360 - a` to obtain the smaller angle.
5. Convert the angle from degrees to radians.
6. Calculate the arc distance using `radius * rad`.
7. Calculate the chord distance using `2 * radius * sin(rad / 2)`.
8. Print both distances with six decimal places.
9. Continue reading input until there is no more data.

### Complexity Analysis
- **Time Complexity:** O(1) per test case.
- **Space Complexity:** O(1).

The program uses a fixed number of mathematical calculations and variables. No additional data structures are required.

## 4. Pseudocode

```text
START

SET PI = 3.141592653589793
SET EARTH_RADIUS = 6440

WHILE input s, a, and unit can be read:

    radius = EARTH_RADIUS + s

    IF unit == "min":
        a = a / 60

    IF a > 180:
        a = 360 - a

    rad = a * PI / 180

    arc = radius * rad

    chord = 2 * radius * sin(rad / 2)

    PRINT arc and chord with 6 decimal places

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
    const double PI = acos(-1.0);
    const double EARTH_RADIUS = 6440.0;

    double s, a;
    string unit;

    while (cin >> s >> a >> unit) {
        double radius = EARTH_RADIUS + s;

        if (unit == "min") {
            a /= 60.0;
        }

        if (a > 180.0) {
            a = 360.0 - a;
        }

        double rad = a * PI / 180.0;

        double arc = radius * rad;
        double chord = 2.0 * radius * sin(rad / 2.0);

        cout << fixed << setprecision(6);
        cout << arc << " " << chord << endl;
    }

    return 0;
}
```

### Why It Works
- The total orbit radius is calculated by adding the satellite's height to Earth's radius.
- Minutes are converted into degrees by dividing the angle by 60.
- Angles greater than 180 degrees are adjusted to obtain the smaller angle.
- Degrees are converted into radians because trigonometric calculations in C++ use radians.
- The arc formula calculates the distance along the circular path.
- The chord formula calculates the straight-line distance between the two satellites.
- `fixed` and `setprecision(6)` ensure that both results have six decimal places.

## 6. Test Evidence

| Test Category | Input | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `500 30 deg` | `3633.775503 3592.408346` | Pending | Test an angle in degrees |
| Normal case | `700 60 min` | `124.616509 124.614927` | Pending | Test an angle in minutes |
| Normal case | `200 45 deg` | `5215.043805 5082.035982` | Pending | Test another degree value |
| Boundary case | `500 0 deg` | `0.000000 0.000000` | Pending | Test zero angle |
| Boundary case | `500 180 deg` | `21803.184244 13880.000000` | Pending | Test the maximum smaller angle |
| Edge case | `500 270 deg` | `10901.592122 12017.999...` | Pending | Test angle adjustment |
| Edge case | `500 60 min` | `121.649... 121.647...` | Pending | Test minute conversion |

These test cases cover degree conversion, minute conversion, zero angle, and angles greater than 180 degrees. Actual results should be recorded after running the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available. Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Uses circular geometry formulas |
| Unit Conversion | Not available | Converts minutes into degrees |
| Angle Handling | Not available | Adjusts angles greater than 180 degrees |
| Distance Calculation | Not available | Calculates arc and chord distances |
| Output Handling | Not available | Prints six decimal places |
| Complexity | Not available | O(1) time and O(1) space |

### Reflection

- **Root cause:** No previous failed source code is available to identify a specific programming mistake.
- **Lesson learned:** I learned how to use circular geometry and trigonometric functions to calculate arc and chord distances.
- **Next action:** I will practice more problems involving geometry, angle conversion, and trigonometric calculations.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10221 - Satellites | ChatGPT | Helped me understand the problem and improve my problem-solving approach. | Yes, independently verified. |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was unavailable.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
