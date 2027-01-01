# UVa 11413 – Fill the Containers

## 1. Problem Information

- **Problem ID:** 11413
- **Problem Name:** Fill the Containers
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/114/11413.pdf
- **Source Code:** `src/11413.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us several vessels containing different amounts of milk and a number of containers.

We need to transfer all the milk into the containers while following these rules:

- Milk from one vessel cannot be divided into multiple containers.
- Vessels must be processed in their original order.
- Each container must contain milk from consecutive vessels.
- The number of containers used cannot exceed the given number `m`.

Our task is to find the minimum possible capacity of the largest container.

## 3. Thinking Logic and Solution Strategy

My solution uses **Binary Search on Answer** to find the minimum possible maximum container capacity.

**Step 1: Read the input**

Read `n`, the number of vessels, and `m`, the maximum number of containers.

**Step 2: Store the vessel capacities**

Use `vector<int>` to store the milk amounts.

**Step 3: Set the binary search boundaries**

- `left`: The largest individual vessel capacity, because one vessel cannot be divided.
- `right`: The total amount of milk in all vessels.

**Step 4: Calculate the middle capacity**

Calculate `mid` as the possible container capacity being tested.

**Step 5: Check whether the capacity is possible**

Use the `canFill()` function:

- Start with one container.
- Add milk from vessels in their original order.
- If adding the next vessel exceeds the capacity, use another container.
- If the required number of containers exceeds `m`, the capacity is too small.

**Step 6: Update binary search**

- If the capacity is possible, search for a smaller capacity.
- If it is not possible, search for a larger capacity.

**Step 7: Print the answer**

When the binary search finishes, print the minimum possible maximum capacity.

Continue processing test cases until EOF.

## 4. Pseudocode

```text
START

WHILE input can be read:
    Read n and m

    Create a vector for n vessels

    left = 0
    right = 0

    FOR each vessel:
        Read its capacity
        left = maximum of left and vessel capacity
        right = right + vessel capacity

    WHILE left < right:
        mid = left + (right - left) / 2

        containers = 1
        currentMilk = 0

        FOR each vessel:
            IF vessel capacity > mid:
                capacity is not possible

            ELSE IF currentMilk + vessel capacity <= mid:
                Add vessel capacity to currentMilk

            ELSE:
                containers = containers + 1
                currentMilk = vessel capacity

        IF containers <= m:
            right = mid
        ELSE:
            left = mid + 1

    Print left

END WHILE

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool canFill(vector<int>& vessels, int m, long long capacity) {
    int containers = 1;
    long long currentMilk = 0;

    for (int milk : vessels) {
        if (milk > capacity) {
            return false;
        }

        if (currentMilk + milk <= capacity) {
            currentMilk += milk;
        } else {
            containers++;
            currentMilk = milk;
        }
    }

    return containers <= m;
}

int main() {
    int n, m;

    while (cin >> n >> m) {
        vector<int> vessels(n);

        long long left = 0;
        long long right = 0;

        for (int i = 0; i < n; i++) {
            cin >> vessels[i];

            left = max(left, (long long)vessels[i]);
            right += vessels[i];
        }

        while (left < right) {
            long long mid = left + (right - left) / 2;

            if (canFill(vessels, m, mid)) {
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

## 6. Test Evidence

### Sample Test

**Input:**

```text
5 3
1 2 3 4 5
3 2
4 78 9
```

**Expected Output:**

```text
6
82
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Number of Containers | Vessel Capacities | Expected Output |
|---|---|---:|
| 1 | `1 2 3` | 6 |
| 3 | `1 2 3` | 3 |
| 2 | `4 78 9` | 82 |
| 2 | `5 5 5 5` | 10 |
| 1 | `10 20 30` | 60 |

## 7. Difference and Reflection

Through this problem, I learned how to use Binary Search on Answer to find the minimum possible maximum capacity.

Important concepts:

- `vector`: Stores the vessel capacities.
- `long long`: Handles the total milk capacity safely.
- `canFill()`: Checks whether a given container capacity is possible.
- `while (left < right)`: Performs the binary search.
- `mid`: Represents the capacity being tested.
- `left = mid + 1`: Searches for a larger capacity when the current capacity is insufficient.
- `right = mid`: Searches for a smaller capacity when the current capacity is sufficient.

I also learned that the vessels must be assigned in their original order, so the program cannot rearrange the vessels.

### Time Complexity

- Binary Search: \(O(\log S)\)
- Checking the capacity: \(O(N)\)
- Total Time Complexity: \(O(N \log S)\)
- Space Complexity: \(O(N)\)

Where `N` is the number of vessels and `S` is the total milk capacity.

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed Binary Search on Answer and the container allocation logic. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Read multiple test cases until EOF.
- [x] Store vessel capacities using vector.
- [x] Set the correct binary search boundaries.
- [x] Implement the `canFill()` function.
- [x] Keep vessels in their original order.
- [x] Check the required number of containers.
- [x] Find the minimum possible maximum capacity.
- [x] Print the answer for each test case.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
