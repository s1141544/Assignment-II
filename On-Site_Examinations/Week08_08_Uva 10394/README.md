# UVa 10394 – Twin Primes

## 1. Problem Information

- **Problem ID:** 10394
- **Problem Name:** Twin Primes
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/103/10394.pdf
- **Source Code:** `src/10394.cpp`
- **Language:** C++
- **Review Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to find the S-th pair of twin primes.

Twin primes are two prime numbers whose difference is exactly 2.

For example:

- (3, 5)
- (5, 7)
- (11, 13)
- (17, 19)
- (29, 31)

The input contains several integers `S`, where each number represents the position of a twin prime pair.

The program must print the corresponding pair for each input until EOF.

## 3. Thinking Logic and Solution Strategy

My solution uses the Sieve of Eratosthenes to find prime numbers efficiently.

**Step 1: Set the maximum limit**

Set `MAX = 20000000` because the problem guarantees that the primes in the 100,000th twin prime pair are less than 20,000,000.

**Step 2: Initialize prime numbers**

Create a boolean vector called `isPrime`.

Initially, all numbers are marked as prime except 0 and 1.

**Step 3: Apply Sieve of Eratosthenes**

For each prime number `i`, mark its multiples as not prime.

This process continues until `i * i` exceeds the maximum limit.

**Step 4: Find twin prime pairs**

Check every number `i`.

If both `i` and `i + 2` are prime, they form a twin prime pair.

**Step 5: Store the pairs**

Save each pair in a vector until 100,000 pairs have been found.

**Step 6: Process the input**

Read each value of `S` and print the pair stored at index `S - 1`.

## 4. Pseudocode

```text
START

MAX = 20000000

Create isPrime array and initialize all values as true

Set isPrime[0] = false
Set isPrime[1] = false

FOR i = 2 TO sqrt(MAX):
    IF isPrime[i] is true:
        FOR j = i * i TO MAX, increasing by i:
            isPrime[j] = false

Create twinPrimes vector

FOR i = 2 TO MAX - 2:
    IF isPrime[i] AND isPrime[i + 2]:
        Add (i, i + 2) to twinPrimes

        IF twinPrimes contains 100000 pairs:
            BREAK

WHILE input can be read:
    Read S
    Print twinPrimes[S - 1]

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
using namespace std;

int main() {
    const int MAX = 20000000;

    vector<bool> isPrime(MAX + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= MAX; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= MAX; j += i) {
                isPrime[j] = false;
            }
        }
    }

    vector<pair<int, int>> twinPrimes;

    for (int i = 2; i + 2 <= MAX; i++) {
        if (isPrime[i] && isPrime[i + 2]) {
            twinPrimes.push_back({i, i + 2});

            if (twinPrimes.size() == 100000) {
                break;
            }
        }
    }

    int S;

    while (cin >> S) {
        cout << "(" << twinPrimes[S - 1].first
             << ", " << twinPrimes[S - 1].second
             << ")" << endl;
    }

    return 0;
}
```

## 6. Test Evidence

### Sample Test

**Input:**

```text
1
2
3
4
```

**Expected Output:**

```text
(3, 5)
(5, 7)
(11, 13)
(17, 19)
```

**Test Status:** Pending independent execution.

### Additional Test Cases

| Input (S) | Expected Output |
|---:|---|
| 5 | (29, 31) |
| 6 | (41, 43) |
| 7 | (59, 61) |
| 8 | (71, 73) |
| 9 | (101, 103) |

## 7. Difference and Reflection

Through this problem, I learned how to use the Sieve of Eratosthenes to find prime numbers efficiently.

Important concepts:

- `vector<bool>`: Stores whether each number is prime.
- `isPrime[i]`: Checks whether a number is prime.
- Sieve of Eratosthenes: Marks multiples of prime numbers as not prime.
- `i + 2`: Checks whether two prime numbers have a difference of 2.
- `vector<pair<int, int>>`: Stores twin prime pairs.
- `S - 1`: Accesses the correct pair because vector indexing starts from 0.

I learned that precomputing the twin prime pairs is more efficient than finding them again for every input.

### Time Complexity

Let M be the maximum limit, 20,000,000.

- Sieve of Eratosthenes: \(O(M \log\log M)\).
- Finding twin prime pairs: \(O(M)\).
- Answering each query: \(O(1)\).
- Space Complexity: \(O(M)\).

## 8. AI Usage Disclaimer

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

### AI Usage Record

| Item | Description |
|---|---|
| Tool Used | ChatGPT |
| Purpose | Helped me understand the problem and improve my problem-solving approach. |
| Code Review | Reviewed prime number generation and twin prime pair detection. |
| Verification | Pending independent execution. |

## 9. Final Re-review Checklist

- [x] Understand the problem requirements.
- [x] Set the maximum number limit.
- [x] Initialize the prime number array.
- [x] Apply the Sieve of Eratosthenes.
- [x] Find pairs of prime numbers with a difference of 2.
- [x] Store up to 100,000 twin prime pairs.
- [x] Read multiple queries until EOF.
- [x] Print the correct pair using index `S - 1`.
- [ ] Run the program independently.
- [ ] Submit the solution to UVa Online Judge.
