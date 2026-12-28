# Code Review Report: UVa 10170 - The Hotel with Infinite Rooms

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10170
- **Problem Title:** The Hotel with Infinite Rooms
- **Problem Link:** [UVa 10170](https://onlinejudge.org/external/101/10170.pdf)
- **Language / Version:** C++17
- **Submission Result:** Not Submitted
- **Source Code (Initial/Fail):** Not available
- **Source Code (Final):** [src/10170.cpp](./src/10170.cpp)
- **Review Date:** 2026-12-29

## 2. Problem Statement in My Own Words

This problem asks us to find the size of the group staying in a hotel on a specific day.

- Each input line contains two integers, S and D.
- S represents the size of the first group.
- D represents the day we want to find.
- The first group stays for S days.
- The next group has one more member than the previous group.
- Each group stays for a number of days equal to its members.
- The next group arrives the morning after the previous group leaves.
- The program must print the size of the group staying on day D.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

- The problem requires finding which group stays on a specific day.
- Each group stays for a different number of days.
- The group size increases by one after each stay.
- A simple loop can calculate the total number of days.
- However, D can be very large, so checking every group one by one may be inefficient.
- I decided to use Binary Search to find the correct group faster.

### Final Strategy

- Read the initial group size S and target day D.
- Set left = S because the first group size is S.
- Set right = 100000000 as the upper search boundary.
- Calculate the total days before the first group:

  base = (S - 1) * S / 2

- Use Binary Search to find the smallest group size that covers day D.
- Calculate the total number of days from group S to group mid:

  total = mid * (mid + 1) / 2 - base

- If total is greater than or equal to D, move the right boundary to mid.
- Otherwise, move the left boundary to mid + 1.
- Repeat until left equals right.
- Print the final group size.

### Complexity Analysis

- **Time Complexity:** O(log D)
- **Space Complexity:** O(1)

Binary Search reduces the search range by approximately half in every iteration.

The program uses a fixed number of variables and does not require additional arrays or data structures.

The long long data type is used because the input values and calculated day totals can be very large.

This approach is efficient for the given constraints.

## 4. Pseudocode

```text
START

1. WHILE input S and D can be read:

   2. Set left = S.
      Set right = 100000000.

   3. Calculate:
      base = (S - 1) * S / 2.

   4. WHILE left < right:

         mid = left + (right - left) / 2.

         total = mid * (mid + 1) / 2 - base.

         IF total >= D:
             Set right = mid.
         ELSE:
             Set left = mid + 1.

   5. Print left.

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

No previous source code or failed submission is available for this problem.

### Correct Code

```cpp
#include <iostream>
using namespace std;

int main() {
    long long S, D;

    while (cin >> S >> D) {
        long long left = S;
        long long right = 100000000;

        long long base = (S - 1) * S / 2;

        while (left < right) {
            long long mid = left + (right - left) / 2;

            long long total = mid * (mid + 1) / 2 - base;

            if (total >= D) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        cout << left << endl;
    }

    return 0;
}
```

**Why it works:**

- The base formula calculates the total number of days before the starting group.
- The triangular number formula calculates the total days covered by groups from S to mid.
- Binary Search finds the smallest group size whose accumulated days reach or exceed D.
- If total >= D, the required group may be mid or smaller.
- Otherwise, the required group must be larger than mid.
- The search continues until left and right become equal.
- The final value is the group size staying on day D.
- The long long data type supports the large input
