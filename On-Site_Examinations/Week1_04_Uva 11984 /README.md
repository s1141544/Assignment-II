
# Code Review Report: UVa 11984 - A Change in Thermal Unit

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11984
- **Problem Title:** A Change in Thermal Unit
- **Problem Link:** https://onlinejudge.org/external/119/11984.pdf
- **Language / Version:** C++
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src](./src)
- **Review Date:** 2026-12-15

## 2. Problem Statement in My Own Words

This problem asks us to calculate the new temperature
in Celsius after a temperature increase in Fahrenheit.

- The first integer represents the number of test cases.
- Each test case contains two values, C and d.
- C represents the initial temperature in Celsius.
- d represents the temperature increase in Fahrenheit.
- The temperature increase must be converted to Celsius.
- The converted increase is added to the initial temperature.
- The output must include the case number.
- The result must be displayed with two decimal places.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- Celsius and Fahrenheit use different temperature scales.
- The standard temperature conversion formula is:

  F = (9.0 / 5.0) * C + 32

- However, the problem provides a temperature difference,
  not an absolute Fahrenheit temperature.
- Therefore, subtracting 32 is unnecessary.
- The Fahrenheit temperature increase can be converted
  by multiplying it by 5.0 / 9.0.

### Final Strategy

- Declare an integer T for the number of test cases.
- Declare two variables, C and d, using double.
- Read the number of test cases.
- Use a for loop to process each test case.
- Read the initial temperature and temperature increase.
- Convert the Fahrenheit increase into Celsius.
- Calculate the new temperature using:

  result = C + (d * 5.0 / 9.0)

- Print the case number and the calculated temperature.
- Use fixed and setprecision(2) to display two decimal places.

### Complexity Analysis

- **Time Complexity:** O(T)
- **Space Complexity:** O(1)

The variable T represents the number of test cases.

Each test case requires a fixed number of arithmetic
operations. Therefore, the execution time increases
linearly with the number of test cases.

The program uses a fixed number of variables,
so the additional memory usage is constant.

## 4. Pseudocode

```text
START
1. Read T, the number of test cases.
2. FOR i = 1 TO T:
       Read C and d.
       result = C + (d * 5.0 / 9.0).
       Print "Case ", i, ": ", result.
       Display result with two decimal places.
3. END FOR.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

No previous source code or failed submission is
available for this problem.

### Correct Code

The following is the proposed solution.

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int T;
    double C, d;

    cin >> T;

    for (int i = 1; i <= T; i++) {
        cin >> C >> d;

        double result = C + (d * 5.0 / 9.0);

        cout << "Case " << i << ": "
             << fixed << setprecision(2)
             << result << endl;
    }

    return 0;
}
```

**Why it works:**

- The for loop processes all test cases.
- The double data type supports decimal values.
- Multiplying d by 5.0 / 9.0 converts the temperature
  increase from Fahrenheit to Celsius.
- The converted increase is added to the initial
  Celsius temperature.
- Using floating-point arithmetic avoids integer
  division errors.
- The fixed and setprecision(2) functions ensure
  that the output contains exactly two decimal places.
- The case number starts from 1 and increases
  after each test case.

## 6. Test Evidence

### Sample Input

```text
2
100 0
0 100
```

### Expected Sample Output

```text
Case 1: 100.00
Case 2: 55.56
```

### Test Case Table

| Test Category | Input Summary (C, d) | Expected Temperature | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | 100 0 | 100.00 | Pending | No temperature increase |
| Normal case | 0 100 | 55.56 | Pending | Fahrenheit conversion |
| Normal case | 20 18 | 30.00 | Pending | Exact conversion |
| Normal case | 30 45 | 55.00 | Pending | Temperature addition |
| Edge case | 0 0 | 0.00 | Pending | Minimum input values |
| Edge case | 0 1 | 0.56 | Pending | Decimal rounding |
| Edge case | 25 0 | 25.00 | Pending | Unchanged temperature |
| Boundary case | 100 100 | 155.56 | Pending | Maximum input values |
| Precision case | 0 2 | 1.11 | Pending | Two decimal places |

These test cases are designed to verify that the
program handles normal cases, zero values, maximum
input values, temperature conversion, and decimal
rounding correctly.

Actual results must be recorded after testing
the program.

## 7. Difference and Reflection

### Key Differences

No previous failed source code is available.
Therefore, a direct comparison cannot be made.

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | Not available | Uses the temperature difference conversion formula |
| Edge Cases | Not available | Handles zero and maximum input values |
| Data Type | Not available | Uses double for decimal calculations |
| Precision | Not available | Avoids integer division errors |
| Output Handling | Not available | Displays case numbers and two decimal places |
| Complexity | Not available | O(T) time and O(1) space |
| Code Quality | Not available | Simple and readable code |

### Reflection

- **Root cause:** No previous failed source code is
  available to identify a specific error. However,
  using the absolute temperature conversion formula
  or integer division could produce incorrect results.

- **Lesson learned:** [Describe what I learned about
  temperature conversion, floating-point arithmetic,
  loops, and decimal output formatting.]

- **Next action:** [Describe how I will check mathematical
  formulas, input constraints, and output formatting
  before submitting my code.]

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem,
derive the temperature difference conversion formula,
provide a C++ solution, explain the algorithm, and
prepare the Markdown explanation.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11984 - A Change in Thermal Unit | ChatGPT | C++ solution, formula explanation, algorithm explanation |  independent verification |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
