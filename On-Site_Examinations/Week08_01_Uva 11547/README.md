# UVa 11547 – Automatic Answer

## 1. Problem Information

- **Problem ID:** 11547
- **Problem Name:** Automatic Answer
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/115/11547.pdf
- **Source Code:** `src/11547.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us an integer `n` and asks us to perform several mathematical operations:

1. Multiply `n` by 567.
2. Divide the result by 9.
3. Add 7492.
4. Multiply the result by 235.
5. Divide the result by 47.
6. Subtract 498.

After completing all operations, we need to find and print the digit in the tens column.

The input contains multiple test cases. The first number represents the number of test cases.

## 3. Thinking Logic and Solution Strategy

My solution uses basic arithmetic operations to calculate the final result.

**Step 1: Read the input**

Read `t`, which represents the number of test cases.

**Step 2: Process each test case**

Use a loop to read each integer `n`.

**Step 3: Perform the calculations**

Follow the exact order of operations given in the problem.

**Step 4: Get the tens digit**

- Use `abs()` to make the result positive.
- Divide the result by 10.
- Use `% 10` to extract the tens digit.

**Step 5: Print the answer**

Print the extracted digit for each test case.

## 4. Pseudocode

```text
START

Read t

REPEAT t times:
    Read n

    result = n * 567
    result = result / 9
    result = result + 7492
    result = result * 235
    result = result / 47
    result = result - 498

    tens = absolute value of result
    tens = (tens / 10) % 10

    Print tens

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int result = n * 567;
        result /= 9;
        result += 7492;
        result *= 235;
        result /= 47;
        result -= 498;

        int tens = abs(result) / 10 % 10;

        cout << tens << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
2
637
-120
```

**Expected Output:**

```text
1
3
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input `n` | Expected Output |
|---:|---:|
| 0 | 6 |
| 1 | 7 |
| -1 | 4 |
| 100 | 6 |
| -100 | 6 |

## 7. Difference and Reflection

Through this problem, I learned how to perform arithmetic operations in the exact order required by a programming problem.

Important concepts:

- `cin`: Reads the number of test cases and input values.
- `while (t--)`: Processes all test cases.
- Arithmetic operators: `*`, `/`, `+`, and `-`.
- `abs()`: Converts a negative number into its absolute value.
- `% 10`: Extracts the last digit after dividing by 10.

I also learned that the order of mathematical operations matters because changing the order may produce a different result.

### Time Complexity

- Time Complexity: \(O(1)\) per test case.
- Total Time Complexity: \(O(T)\).
- Space Complexity: \(O(1)\).

This solution is efficient because it only performs a fixed number of arithmetic operations for each test case.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed arithmetic operations and tens digit extraction. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read the number of test cases.
- [x] Process each test case.
- [x] Perform all arithmetic operations in the correct order.
- [x] Handle negative results using `abs()`.
- [x] Extract the tens digit.
- [x] Print one answer for each test case.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
