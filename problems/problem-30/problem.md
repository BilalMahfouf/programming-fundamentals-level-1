# Problem 30 — Number Guessing Game

## Problem Statement

Write a guessing game in which the program secretly chooses a whole number from 1 to 100 and the player tries to find it. After each guess, the program tells the player whether the guess is too high, too low, or correct. The game stops as soon as the guess is correct and reports how many guesses were made. Because the secret is chosen randomly, the examples show one possible run.

## Requirements

- Choose a secret whole number from 1 to 100 when the program starts; it must not be shown to the player.
- Read guesses from input, one per line, until the correct number is entered.
- After each guess, print `Too high` if the guess is greater than the secret, `Too low` if it is smaller, or `Correct!` if it matches.
- Accept only whole numbers from 1 to 100; for anything else print `Invalid guess` and read another guess.
- Count every guess entered, including invalid ones, and print `Attempts: X` after `Correct!`.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
50
25
37
```

Output:
```text
Too high
Too low
Correct!
Attempts: 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 30<br>abc<br>50<br>40 | Too low<br>Invalid guess<br>Too high<br>Correct!<br>Attempts: 4 | Normal case (secret 40, invalid guess) |
| 1 | Correct!<br>Attempts: 1 | Boundary case (secret 1) |
| 0<br>101<br>50 | Invalid guess<br>Invalid guess<br>Correct!<br>Attempts: 3 | Edge case (out-of-range guesses; secret 50) |
| 100<br>99 | Too high<br>Correct!<br>Attempts: 2 | Boundary case (secret 99) |
| 50.5<br>75<br>60 | Invalid guess<br>Too high<br>Correct!<br>Attempts: 3 | Edge case (non-whole guess; secret 60) |

## Constraints

- The secret is a whole number from 1 to 100 chosen at runtime, not a fixed value.
- Use a standard random-number facility rather than a hardcoded answer; the Random Numbers section in `docs/learning-guide.md` explains how to do this in each language.
- Guesses are read one per line.
- Solutions must use functions.

## Concepts Practiced

- Randomness
- Loops
- Input validation
- Functions

## Optional Challenge

Print `Fast win` after `Attempts: X` when the correct guess is the fifth guess or earlier.
