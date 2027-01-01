# UVa 10295 – Hay Points

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 10295
- **Problem Name:** Hay Points
- **Programming Language:** C++
- **Source File:** `src/10295.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to calculate the total salary value of each job description using a Hay Point dictionary.

Each dictionary word has a specific dollar value.

The rules are:

- Read the dictionary containing words and their values.
- Read each job description, which may contain multiple lines.
- Stop reading a description when a line contains only a period (`.`).
- Add the value of every word that exists in the dictionary.
- Words that are not in the dictionary have a value of zero.
- Print the total value for each job description.

## 3. Thinking Logic and Solution Strategy

I use `map<string, int>` to store dictionary words and their Hay Point values.

Steps:

1. Read the number of dictionary words `m` and job descriptions `n`.
2. Read each dictionary word and its value.
3. Store each word and value in a map.
4. Ignore the remaining newline after reading the dictionary.
5. For each job description, initialize `salary = 0`.
6. Read the description line by line using `getline()`.
7. Stop when a line contains only `.`.
8. Use `stringstream` to separate each line into individual words.
9. Add each word's dictionary value to the salary.
10. Print the total salary after finishing each description.

Using `map` allows us to quickly find the value associated with each word.

## 4. Pseudocode

```text
START

READ m, n

CREATE map hayPoints

REPEAT m times:
    READ word and value
    STORE word and value in hayPoints

IGNORE remaining newline

REPEAT n times:
    salary = 0

    WHILE a line can be read:
        IF line equals ".":
            BREAK

        SPLIT line into individual words

        FOR each word:
            ADD hayPoints[word] to salary

    PRINT salary

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution uses a map to store dictionary values and `stringstream` to extract individual words from each job description.

The program reads multiple lines until it finds a line containing only a period. Each word's value is then added to the total salary.

Words that are not in the dictionary automatically contribute zero.

## 6. Test Evidence

### Sample Input

```text
7 2
administer 100000
spending 200000
manage 50000
responsibility 25000
expertise 100
skill 50
money 75000
the incumbent will administer the spending of kindergarden milk money
and exercise responsibility for making change he or she will share
responsibility for the task of managing the money with the assistant
whose skill and expertise shall ensure the successful spending exercise
.
this individual must have the skill to perform a heart transplant and
expertise in rocket science
.
```

### Expected Output

```text
700150
150
```

### Additional Test Cases

| Description | Expected Output |
|---|---:|
| `administer money` | 175000 |
| `unknown words only` | 0 |
| `skill expertise` | 150 |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem focuses on dictionaries, string processing, and calculating sums.

I learned how to use `map` to associate words with numerical values and `stringstream` to separate words from a sentence.

I also learned how to process descriptions containing multiple lines until a specific ending marker is found.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read the number of dictionary words and job descriptions.
- [x] Store dictionary words and values in a map.
- [x] Read descriptions using `getline()`.
- [x] Handle descriptions containing multiple lines.
- [x] Stop at a line containing only a period.
- [x] Split sentences using `stringstream`.
- [x] Add values for dictionary words.
- [x] Treat unknown words as zero.
- [x] Print one total for each description.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
