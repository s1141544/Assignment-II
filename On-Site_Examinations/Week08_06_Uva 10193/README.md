# UVa 10193 – All You Need Is Love

## 1. Problem Information

- **Problem ID:** 10193
- **Problem Name:** All You Need Is Love
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/101/10193.pdf
- **Source Code:** `src/10193.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us two binary strings, S1 and S2.

We need to determine whether there is at least one valid binary string L that can be repeatedly subtracted from both S1 and S2 until each reaches L.

Instead of performing repeated binary subtraction, we can use the Greatest Common Divisor (GCD).

If the GCD of the two numbers is greater than 1, a valid L exists.

If the GCD is equal to 1, no valid L exists.

The output must show the result for each pair of binary strings.

## 3. Thinking Logic and Solution Strategy

My solution uses binary-to-decimal conversion and the GCD algorithm.

**Step 1: Read the test cases**

Read the number of test cases `N`.

**Step 2: Read two binary strings**

Read `S1` and `S2` for each test case.

**Step 3: Convert binary to decimal**

Use the `binaryToDecimal()` function to convert each binary string into an integer.

The conversion formula is:

```text
number = number * 2 + digit
```

**Step 4: Calculate GCD**

Use `gcd(a, b)` to find the greatest common divisor of both numbers.

**Step 5: Check the result**

- If `g > 1`, print `All you need is love!`.
- If `g == 1`, print `Love is not all you need!`.

**Step 6: Print the pair number**

Each output starts with `Pair #p`, where p starts from 1.

## 4. Pseudocode

```text
START

Read N

FOR i = 1 TO N:
    Read S1, S2

    a = Convert S1 from binary to decimal
    b = Convert S2 from binary to decimal

    g = GCD(a, b)

    Print "Pair #" + i + ": "

    IF g > 1:
        Print "All you need is love!"
    ELSE:
        Print "Love is not all you need!"

END FOR

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <string>
#include <numeric>
using namespace std;

int binaryToDecimal(string s) {
    int number = 0;

    for (char c : s) {
        number = number * 2 + (c - '0');
    }

    return number;
}

int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        string S1, S2;
        cin >> S1 >> S2;

        int a = binaryToDecimal(S1);
        int b = binaryToDecimal(S2);

        int g = gcd(a, b);

        cout << "Pair #" << i << ": ";

        if (g > 1) {
            cout << "All you need is love!" << endl;
        } else {
            cout << "Love is not all you need!" << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
5
11011
11000
11011
11001
111111
100
1000000000
110
1010
100
```

**Expected Output:**

```text
Pair #1: All you need is love!
Pair #2: Love is not all you need!
Pair #3: Love is not all you need!
Pair #4: All you need is love!
Pair #5: All you need is love!
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| S1 | S2 | GCD | Expected Result |
|---|---|---:|---|
| 11 | 11 | 3 | All you need is love! |
| 100 | 110 | 2 | All you need is love! |
| 101 | 111 | 1 | Love is not all you need! |
| 1000 | 100 | 4 | All you need is love! |

## 7. Difference and Reflection

Through this problem, I learned how to work with binary strings and use the GCD algorithm.

Important concepts:

- `string`: Stores binary numbers as text.
- `c - '0'`: Converts a character into an integer digit.
- `number * 2 + digit`: Converts binary digits into decimal.
- `gcd(a, b)`: Finds the greatest common divisor.
- `if-else`: Determines which message should be printed.

I learned that GCD can simplify a problem that originally describes repeated subtraction.

### Time Complexity

Let D be the maximum number of digits in a binary string.

- Binary conversion: \(O(D)\).
- GCD calculation: \(O(\log(\min(a,b)))\).
- Total Time Complexity: \(O(D + \log(\min(a,b)))\) per test case.
- Space Complexity: \(O(D)\) for storing the input strings.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed binary-to-decimal conversion and GCD calculation. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read the number of test cases.
- [x] Read both binary strings.
- [x] Convert binary strings into decimal numbers.
- [x] Calculate the GCD.
- [x] Check whether GCD is greater than 1.
- [x] Print the correct message.
- [x] Print the correct pair number.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
