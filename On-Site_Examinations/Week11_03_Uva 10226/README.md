# UVa 10226 – Hardwood Species

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 10226
- **Problem Name:** Hardwood Species
- **Programming Language:** C++
- **Source File:** `src/10226.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to count how many trees belong to each species and calculate the percentage of each species in the total tree population.

Each tree species is given on a separate line. Some species names contain spaces.

The output must:
- List species names in alphabetical order.
- Display the percentage of each species.
- Use exactly four digits after the decimal point.
- Print a blank line between test cases.

## 3. Thinking Logic and Solution Strategy

I use `map<string, int>` to store the number of trees for each species.

Steps:

1. Read the number of test cases.
2. Ignore the remaining newline after reading the number.
3. Read and skip the blank line before the first test case.
4. For each test case, create an empty map and set the total count to zero.
5. Read each species name using `getline()`.
6. Increase the species count and total tree count.
7. Stop reading the current test case when an empty line is encountered or input ends.
8. Calculate the percentage using:

   `percentage = (speciesCount / totalTrees) * 100`

9. Print each species and its percentage with four decimal places.
10. Print a blank line between test cases.

The map automatically sorts species names in alphabetical order.

## 4. Pseudocode

```text
START

READ T
IGNORE remaining newline
READ and skip initial blank line

REPEAT T times:
    CREATE empty map trees
    total = 0

    WHILE a line can be read:
        IF line is empty:
            BREAK

        INCREASE trees[line] by 1
        INCREASE total by 1

    FOR each species in trees:
        percentage = species count / total * 100
        PRINT species and percentage with 4 decimal places

    IF more test cases remain:
        PRINT blank line

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution uses `map<string, int>` to count each species and automatically sort the names alphabetically.

The `getline()` function is important because species names can contain spaces. The percentage is calculated using the total number of trees.

## 6. Test Evidence

### Sample Input

```text
1
Red Alder
Ash
Aspen
Basswood
Ash
Beech
Yellow Birch
Ash
Cherry
Cottonwood
Ash
Cypress
Red Elm
Gum
Hackberry
White Oak
Hickory
Pecan
Hard Maple
White Oak
Soft Maple
Red Oak
Red Oak
White Oak
Poplan
Sassafras
Sycamore
Black Walnut
Willow
```

### Expected Output

```text
Ash 13.7931
Aspen 3.4483
Basswood 3.4483
Beech 3.4483
Black Walnut 3.4483
Cherry 3.4483
Cottonwood 3.4483
Cypress 3.4483
Gum 3.4483
Hackberry 3.4483
Hard Maple 3.4483
Hickory 3.4483
Pecan 3.4483
Poplan 3.4483
Red Alder 3.4483
Red Elm 3.4483
Red Oak 6.8966
Sassafras 3.4483
Soft Maple 3.4483
Sycamore 3.4483
White Oak 10.3448
Willow 3.4483
Yellow Birch 3.4483
```

### Additional Test Cases

| Input | Expected Output |
|---|---|
| `Oak` / `Oak` / `Pine` | Oak 66.6667; Pine 33.3333 |
| `Maple` / `Maple` / `Maple` | Maple 100.0000 |
| `Birch` / `Cedar` | Birch 50.0000; Cedar 50.0000 |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem focuses on counting strings and calculating percentages.

I learned that `map` is useful when I need to count repeated names while keeping them alphabetically sorted.

I also learned to use `getline()` for input containing spaces and `fixed` with `setprecision(4)` to format decimal output.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read the number of test cases.
- [x] Handle blank lines between test cases.
- [x] Read complete species names using `getline()`.
- [x] Count each species using a map.
- [x] Calculate the percentage of each species.
- [x] Sort species names alphabetically.
- [x] Display percentages with four decimal places.
- [x] Print blank lines between test cases.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
