# UVa 10194 – Football (aka Soccer)

## 1. Problem Information
- **Problem ID:** 10194
- **Problem Name:** Football (aka Soccer)
- **Source File:** `src/10194.cpp`
- **Date:** 2027-01-02
- **Submission Result:** Not Submitted

## 2. Problem Statement in My Own Words
The problem asks us to create a football tournament standings table based on the results of played matches.

Each team has statistics such as points, games played, wins, ties, losses, goals scored, and goals against.

Teams must be ranked according to six rules:
1. Most points.
2. Most wins.
3. Highest goal difference.
4. Most goals scored.
5. Fewer games played.
6. Case-insensitive alphabetical order of team names.

## 3. Thinking Logic and Solution Strategy
1. Read the number of tournaments.
2. For each tournament, read its name and the number of participating teams.
3. Store each team's name and initialize its statistics to zero.
4. Use a map to connect each team name to its position in the team vector.
5. Read the number of games and process each match result.
6. Split each match line using `#` and `@` to obtain both team names and their goals.
7. Update the statistics for both teams:
   - Increase games played.
   - Update goals scored and goals against.
   - Award points and update wins, ties, or losses.
8. Calculate goal difference as goals scored minus goals against.
9. Sort all teams using the six ranking rules.
10. Print the tournament name and the final standings.

**Time Complexity:** O(G + T log T) per tournament, where G is the number of games and T is the number of teams. Processing matches takes O(G) expected time using a map, and sorting takes O(T log T).

**Space Complexity:** O(T), for storing team statistics and the team-name map.

## 4. Pseudocode
```text
START
    READ N

    FOR each tournament:
        READ tournament name
        READ T

        CREATE T teams
        INITIALIZE all team statistics to zero

        FOR each team:
            READ team name
            STORE team name and its index

        READ G

        FOR each game:
            READ match result

            EXTRACT team1, goals1, goals2, team2

            FIND both teams

            INCREASE games played for both teams
            UPDATE goals scored and goals against

            IF goals1 > goals2:
                team1 gets 3 points
                team1 gets 1 win
                team2 gets 1 loss

            ELSE IF goals1 < goals2:
                team2 gets 3 points
                team2 gets 1 win
                team1 gets 1 loss

            ELSE:
                both teams get 1 point
                both teams get 1 tie

        SORT teams using the six ranking rules

        PRINT tournament name

        FOR each team in sorted order:
            PRINT rank and team statistics

        PRINT blank line between tournaments

END
```

## 5. Fail Code vs Correct Code
- **Fail Code:** Not available.
- **Correct Code:** Uses a `Team` structure to store statistics and a map to find teams by name.
- A custom sorting function applies all six ranking rules in the correct order.
- Team names are compared without considering uppercase and lowercase differences.

## 6. Test Evidence

**Sample Input**
```text
2
World Cup 1998 - Group A
4
Brazil
Norway
Morocco
Scotland
6
Brazil#2@1#Scotland
Norway#2@2#Morocco
Scotland#1@1#Norway
Brazil#3@0#Morocco
Morocco#3@0#Scotland
Brazil#1@2#Norway
Some strange tournament
5
Team A
Team B
Team C
Team D
Team E
5
Team A#1@1#Team B
Team A#2@2#Team C
Team A#0@0#Team D
Team E#2@1#Team C
Team E#1@2#Team D
```

**Expected Output**
```text
World Cup 1998 - Group A
1) Brazil 6p, 3g (2-0-1), 3gd (6-3)
2) Norway 5p, 3g (1-2-0), 1gd (5-4)
3) Morocco 4p, 3g (1-1-1), 0gd (5-5)
4) Scotland 1p, 3g (0-1-2), -4gd (2-6)
Some strange tournament
1) Team D 4p, 2g (1-1-0), 1gd (2-1)
2) Team E 3p, 2g (1-0-1), 0gd (3-3)
3) Team A 3p, 3g (0-3-0), 0gd (3-3)
4) Team B 1p, 1g (0-1-0), 0gd (1-1)
5) Team C 1p, 2g (0-1-1), -1gd (3-4)
```

**Test Status:** Pending independent execution.

## 7. Difference and Reflection
This problem helped me understand how to manage structured data using C++ structures and maps.

I also learned how to process formatted strings, update statistics, and implement custom sorting with multiple ranking conditions.

## 8. AI Usage Disclaimer + AI Usage Record

**AI Usage Disclaimer:**

ChatGPT was used to help me understand the problem, explain the solution, and organize this report. I reviewed the explanation and checked the solution myself.

**AI Usage Record:**
- **Purpose:** Helped me understand the problem and improve my problem-solving approach.
- **Verification:** Pending independent execution.

## 9. Final Re-review Checklist
- [x] Understand the problem requirements.
- [x] Read multiple tournaments.
- [x] Store team names and statistics.
- [x] Parse match results correctly.
- [x] Update points, wins, ties, and losses.
- [x] Calculate goals scored and goals against.
- [x] Calculate goal difference.
- [x] Apply all six ranking rules.
- [x] Compare team names case-insensitively.
- [x] Follow the required output format.
- [x] Check the sample input and expected output.
- [ ] Run the code independently.
- [ ] Submit to UVa Online Judge.
