# UVa 11559 – Event Planning

## 1. Problem Information

- **Problem ID:** 11559
- **Problem Name:** Event Planning
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/115/11559.pdf
- **Source Code:** `src/11559.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to organize a weekend trip for a group of people.

We are given:
- The number of participants (`N`).
- The total available budget (`B`).
- The number of hotels (`H`).
- The number of available weekends (`W`).

Each hotel has a price per person and a different number of available beds for each weekend.

Our task is to find the cheapest hotel that satisfies two conditions:

1. The hotel must have enough beds for all participants.
2. The total cost must not exceed the available budget.

If no hotel satisfies these conditions, we must print `stay home`.

## 3. Thinking Logic and Solution Strategy

My solution uses nested loops to check every hotel and every available weekend.

**Step 1: Read the input**

Read `N`, `B`, `H`, and `W`.

**Step 2: Initialize the minimum cost**

Set `minCost = B + 1` to represent that no valid hotel has been found yet.

**Step 3: Check each hotel**

For every hotel:
- Read the price per person.
- Read the available beds for each weekend.

**Step 4: Check hotel availability**

If the available beds are greater than or equal to the number of participants, the hotel can accommodate everyone.

**Step 5: Calculate the total cost**

Calculate the total cost using:

```text
cost = N * price
```

If the total cost is within the budget, compare it with `minCost` and keep the smaller value.

**Step 6: Print the result**

- If `minCost` is within the budget, print the minimum cost.
- Otherwise, print `stay home`.

Continue reading test cases until EOF.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read N, B, H, W

    minCost = B + 1

    FOR each hotel:
        Read price

        FOR each weekend:
            Read beds

            IF beds >= N:
                cost = N * price

                IF cost <= B:
                    minCost = MIN(minCost, cost)

    IF minCost <= B:
        Print minCost
    ELSE:
        Print "stay home"

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int N, B, H, W;

    while (cin >> N >> B >> H >> W) {
        int minCost = B + 1;

        for (int i = 0; i < H; i++) {
            int price;
            cin >> price;

            for (int j = 0; j < W; j++) {
                int beds;
                cin >> beds;

                if (beds >= N) {
                    int cost = N * price;

                    if (cost <= B) {
                        minCost = min(minCost, cost);
                    }
                }
            }
        }

        if (minCost <= B) {
            cout << minCost << endl;
        } else {
            cout << "stay home" << endl;
        }
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
3 1000 2 3
200
0 2 2
300
27 3 20
5 2000 2 4
300
4 3 0 4
450
7 8 0 13
```

**Expected Output:**

```text
900
stay home
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Participants | Budget | Hotel Price | Available Beds | Expected Output |
|---:|---:|---:|---:|---|
| 2 | 500 | 100 | 2 | 200 |
| 5 | 1000 | 300 | 5 | stay home |
| 3 | 900 | 200 | 3 | 600 |
| 4 | 1000 | 250 | 3 | stay home |
| 2 | 1000 | 300 | 2 | 600 |

## 7. Difference and Reflection

Through this problem, I learned how to use nested loops and conditions to compare different hotel options.

Important concepts:

- `while (cin >> N >> B >> H >> W)`: Reads multiple test cases until EOF.
- Nested `for` loops: Check every hotel and weekend.
- `beds >= N`: Checks whether the hotel has enough beds.
- `N * price`: Calculates the total cost for all participants.
- `min()`: Finds the cheapest valid option.
- `if-else`: Determines whether to print the minimum cost or `stay home`.

I also learned that a hotel is only valid when both the availability and budget conditions are satisfied.

### Time Complexity

- Checking all hotels and weekends: \(O(H \times W)\).
- Total Time Complexity: \(O(H \times W)\) per test case.
- Space Complexity: \(O(1)\).

This solution is efficient because it checks each hotel and weekend only once without needing to store all the hotel information.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed nested loops, hotel availability, and minimum cost calculations. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases until EOF.
- [x] Read the number of participants, budget, hotels, and weekends.
- [x] Check every hotel and weekend.
- [x] Check whether enough beds are available.
- [x] Calculate the total hotel cost.
- [x] Check whether the cost is within the budget.
- [x] Find the cheapest valid hotel.
- [x] Print `stay home` when no valid hotel exists.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
