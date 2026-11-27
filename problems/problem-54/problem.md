# Problem 54 — Rock-Paper-Scissors

## Problem Statement

Build a game of rock-paper-scissors against the computer. The computer makes a random choice each round, and the program keeps score until the user quits. Rock beats scissors, scissors beats paper, and paper beats rock.

## Requirements

- Use a random choice for the computer in every round, not a fixed or hardcoded answer.
- Use a menu and a loop so the user can perform multiple operations.
- The repeating play prompt is the only menu for this game.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of choices typed at the single prompt: `rock`, `paper`, `scissors`, or `q`.
- Output is the exact prompts and messages shown in this problem.
- After every valid round print `You chose: X`, `Computer chose: Y`, the result, and the running score line.
- Print `Invalid choice.` for any input other than the four accepted choices, and do not change the score.

## Example Execution

Input:
```text
rock
q
```

Output:
```text
Choose rock, paper, or scissors (or q to quit): You chose: rock
Computer chose: scissors
You win!
Score - Player: 1, Computer: 0, Draws: 0
Choose rock, paper, or scissors (or q to quit): Final score - Player: 1, Computer: 0, Draws: 0
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `paper`, `q` (computer chose rock) | `You chose: paper`<br>`Computer chose: rock`<br>`You win!`<br>`Score - Player: 1, Computer: 0, Draws: 0` | Normal case |
| `scissors`, `q` (computer chose rock) | `You chose: scissors`<br>`Computer chose: rock`<br>`Computer wins!`<br>`Score - Player: 0, Computer: 1, Draws: 0` | Normal case |
| `rock`, `q` (computer chose rock) | `It's a tie!`<br>`Score - Player: 0, Computer: 0, Draws: 0` | Boundary case |
| `lizard`, `q` | `Invalid choice.`<br>`Final score - Player: 0, Computer: 0, Draws: 0` | Edge case |

## Constraints

- The accepted inputs are the exact lowercase words `rock`, `paper`, `scissors`, and `q`; printed choices are also lowercase.
- The computer must choose randomly among rock, paper, and scissors with no repeating fixed pattern.
- The computer choice is random, so the examples show one possible outcome; the message wording and scoring rules are fixed.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Randomness
- Conditions
- Strings
- Functions

## Optional Challenge

Add a count of consecutive wins and print it next to the score line whenever the player wins twice in a row.
