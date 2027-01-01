# UVa 11233 – Deli Deli

## 1. Problem Information

- **Online Judge:** UVa
- **Problem Number:** 11233
- **Problem Name:** Deli Deli
- **Programming Language:** C++
- **Source File:** `src/11233.cpp`
- **Date:** 2027-01-01
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words

The problem asks us to convert singular nouns into plural forms based on several English grammar rules.

There are two types of input words:

- Irregular words, which already have their plural forms provided.
- Regular words, which must be converted using the given rules.

The pluralization rules are:

1. If the word is irregular, use its given plural form.
2. If it ends with a consonant followed by `y`, replace `y` with `ies`.
3. If it ends with `o`, `s`, `ch`, `sh`, or `x`, add `es`.
4. Otherwise, add `s`.

## 3. Thinking Logic and Solution Strategy

I use `map<string, string>` to store irregular words and their plural forms.

Steps:

1. Read the number of irregular words `L` and input words `N`.
2. Store each irregular singular and plural pair in a map.
3. Read each word that needs to be converted.
4. Check whether the word exists in the irregular word map.
5. If it exists, print its stored plural form.
6. Otherwise, check the ending of the word:
   - Consonant + `y`: replace `y` with `ies`.
   - Ending in `o`, `s`, `ch`, `sh`, or `x`: add `es`.
   - Otherwise: add `s`.
7. Print the resulting plural word.

The irregular word check must happen before applying the regular rules.

## 4. Pseudocode

```text
START

READ L, N

CREATE map irregular

REPEAT L times:
    READ singular and plural
    STORE singular and plural in map

REPEAT N times:
    READ word

    IF word exists in irregular:
        PRINT irregular[word]

    ELSE IF word ends with consonant + y:
        REPLACE y with ies
        PRINT word

    ELSE IF word ends with o, s, ch, sh, or x:
        APPEND es
        PRINT word

    ELSE:
        APPEND s
        PRINT word

END
```

## 5. Fail Code vs Correct Code

### Fail Code

Not available.

### Correct Code

The correct solution checks irregular words first using a map.

For regular words, it checks the last one or two characters to determine which pluralization rule should be applied.

The order of the conditions is important because irregular words must keep their provided plural forms.

## 6. Test Evidence

### Sample Input

```text
3 7
rice rice
spaghetti spaghetti
octopus octopi
rice
lobster
spaghetti
strawberry
octopus
peach
turkey
```

### Expected Output

```text
rice
lobsters
spaghetti
strawberries
octopi
peaches
turkeys
```

### Additional Test Cases

| Input Word | Expected Output |
|---|---|
| `baby` | `babies` |
| `box` | `boxes` |
| `dish` | `dishes` |
| `photo` | `photoes` |
| `cat` | `cats` |
| `key` | `keys` |

- **Test Status:** Pending independent execution.

## 7. Difference and Reflection

This problem focuses on string manipulation and conditional statements.

I learned how to use a map to store special cases and how to check the ending of a string using `back()` and `substr()`.

I also learned that the order of conditions matters when different rules can affect the same word.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**

- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Tool:** ChatGPT
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist

- [x] Read the number of irregular words and test words.
- [x] Store irregular plural forms in a map.
- [x] Check irregular words before regular rules.
- [x] Handle consonant + `y`.
- [x] Handle words ending in `o`, `s`, `ch`, `sh`, or `x`.
- [x] Add `s` for other regular words.
- [x] Print one plural form per line.
- [ ] Compile and test independently.
- [ ] Submit to UVa Online Judge.
