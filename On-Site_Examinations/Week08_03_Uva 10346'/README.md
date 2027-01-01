# UVa 10346 – Peter's Smokes

## 1. Problem Information

- **Problem ID:** 10346
- **Problem Name:** Peter's Smokes
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/103/10346.pdf
- **Source Code:** `src/10346.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us two integers, `n` and `k`.

Peter initially has `n` cigarettes. After smoking each cigarette, he keeps the cigarette butt.

When he collects `k` cigarette butts, he can exchange them for one new cigarette.

The new cigarette can also be smoked, and its butt can be used for another exchange.

Our task is to calculate the maximum total number of cigarettes Peter can smoke.

The input contains multiple test cases and continues until EOF.

## 3. Thinking Logic and Solution Strategy

My solution uses a mathematical formula to calculate the maximum number of cigarettes.

**Step 1: Read the input**

Read two integers, `n` and `k`.

**Step 2: Calculate the initial cigarettes**

Peter can smoke all `n` cigarettes first.

**Step 3: Calculate additional cigarettes**

Every exchange requires `k` cigarette butts. However, after exchanging, Peter receives one new cigarette and gets one new butt after smoking it.

Therefore, each additional cigarette reduces the total number of available butts by `k - 1`.

**Step 4: Use the formula**

```text id="u8n4sd"
total = n + (n - 1) / (k - 1)
```

Integer division automatically rounds down.

**Step 5: Print the result**

Print the maximum total number of cigarettes for each test case.

## 4. Pseudocode

```text id="b8q2mn"
START

WHILE input can be read:
    Read n and k

    total = n + (n - 1) / (k - 1)

    Print total

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp id="z4x7wa"
#include <iostream>
using namespace std;

int main() {
    long long n, k;

    while (cin >> n >> k) {
        long long total = n + (n - 1) / (k - 1);

        cout << total << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text id="q8w3je"
4 3
10 3
100 5
```

**Expected Output:**

```text id="y7m2kc"
5
14
124
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input (n, k) | Expected Output |
|---|---:|
| `1 2` | 1 |
| `2 2` | 3 |
| `5 2` | 9 |
| `6 3` | 8 |
| `10 5` | 12 |

## 7. Difference and Reflection

Through this problem, I learned how to solve a programming problem using a mathematical formula instead of repeatedly simulating every exchange.

Important concepts:

- `long long`: Stores the number of cigarettes safely.
- `while (cin >> n >> k)`: Reads multiple test cases until EOF.
- Integer division: Automatically rounds down when calculating the number of exchanges.
- `k - 1`: Represents the net reduction in cigarette butts after each exchange and smoking cycle.

I also learned that the new cigarette produces another butt, so the number of butts decreases by `k - 1` rather than `k`.

### Time Complexity

- Time Complexity: \(O(1)\) per test case.
- Space Complexity: \(O(1)\).

This solution is efficient because it only uses a fixed number of arithmetic operations for each test case.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed the mathematical formula and cigarette butt exchange logic. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases until EOF.
- [x] Understand the cigarette butt exchange process.
- [x] Use the correct mathematical formula.
- [x] Use integer division to calculate exchanges.
- [x] Use long long for calculations.
- [x] Print the maximum number of cigarettes.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
