# UVa 10611 – The Playboy Chimp

## 1. Problem Information

- **Problem ID:** 10611
- **Problem Name:** The Playboy Chimp
- **Online Judge:** UVa Online Judge
- **Problem Link:** https://onlinejudge.org/external/106/10611.pdf
- **Source Code:** `src/10611.cpp`
- **Language:** C++
- **Review Date:** 2026-12-29
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem gives us a list of lady chimpanzees arranged in non-decreasing order according to their heights.

For each query, we are given Luchu's height. We need to find two values:

1. The tallest chimpanzee whose height is strictly shorter than Luchu.
2. The shortest chimpanzee whose height is strictly taller than Luchu.

If one of these heights does not exist, we must print `X`.

The program needs to process all queries and print the two answers on each line.

## 3. Thinking Logic and Solution Strategy

My solution uses `vector`, `lower_bound()`, and `upper_bound()`.

**Step 1: Read the number of chimpanzees**

Read N, which represents the number of chimpanzees.

**Step 2: Store the heights**

Use `vector<long long>` to store all heights because the values can be large.

**Step 3: Read the queries**

Read Q, which represents the number of questions about Luchu's height.

**Step 4: Find the shorter chimpanzee**

Use `lower_bound()` to find the first height that is greater than or equal to Luchu's height.

- If the iterator is at the beginning, no shorter chimpanzee exists.
- Otherwise, the previous element contains the tallest height strictly shorter than Luchu.

**Step 5: Find the taller chimpanzee**

Use `upper_bound()` to find the first height strictly greater than Luchu's height.

- If the iterator reaches the end, no taller chimpanzee exists.
- Otherwise, the element at that iterator is the shortest height strictly taller than Luchu.

**Step 6: Print the results**

Print both heights. If either height does not
