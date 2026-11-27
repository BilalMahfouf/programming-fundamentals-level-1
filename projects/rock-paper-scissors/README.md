# Project: Rock-Paper-Scissors

## Attempt This Independently First

This is a **project brief only**. It describes *what* to build, not *how* to build it.

- Attempt the entire project on your own before looking at any reference implementation.
- **No reference implementation is included in this repository.** There is nothing to copy from, and nothing you should copy.
- If you get stuck, revisit the relevant problems and guides, then try again. The value of this project is in the thinking and debugging you do yourself.
- You may implement this project in any one of the three languages used throughout this repository: **Python 3**, **C11**, or **C++17**. (You are encouraged to try all three.) Behavior must be equivalent across the languages.

## Relationship to Problem 54

This project **extends [Problem 54: Rock-Paper-Scissors](../../problems/problem-54/problem.md)**. Problem 54 covers the basic one-shot exercise: take a player choice, take a computer choice, and decide the winner of a single round.

This project does **not** repeat that basic exercise. Instead it adds:

- A reusable, function-based structure.
- Score tracking across many rounds.
- A replay loop with a quit option.
- Input validation and clearer user feedback.
- Optional statistics and match formats.

Treat Problem 54 as the starting point, then build the full interactive game described below.

## Overview

Build a console-based Rock-Paper-Scissors game. The player chooses rock, paper, or scissors; the computer picks randomly; the program shows both choices, announces the result of the round, and keeps a running score. The game supports multiple rounds until the player decides to quit, at which point the final score is displayed.

## Core Requirements

1. The player chooses one of `rock`, `paper`, or `scissors`.
2. The computer randomly chooses one of the same three options.
3. Display both the player's and the computer's choices.
4. Determine the winner correctly:
   - Rock beats scissors.
   - Scissors beats paper.
   - Paper beats rock.
5. Handle ties (identical choices).
6. Track the player's score and the computer's score.
7. Allow multiple rounds in a single run.
8. Allow the player to quit and to be asked whether to play again.
9. Validate input: reject unknown choices and handle the quit command.

## Winning Rules

| Player | Computer | Result |
| --- | --- | --- |
| rock | scissors | You win! |
| scissors | paper | You win! |
| paper | rock | You win! |
| rock | rock | It's a tie! |
| paper | paper | It's a tie! |
| scissors | scissors | It's a tie! |
| rock | paper | Computer wins! |
| paper | scissors | Computer wins! |
| scissors | rock | Computer wins! |

## Expected Behavior

The exact wording may vary, but the flow and information shown should match the following example.

Single round:

```text
Choose rock, paper, or scissors (or q to quit): rock
You chose: rock
Computer chose: scissors
You win!
Score - You: 1 | Computer: 0
```

A tie and an invalid choice:

```text
Choose rock, paper, or scissors (or q to quit): paper
You chose: paper
Computer chose: paper
It's a tie!
Score - You: 1 | Computer: 0

Choose rock, paper, or scissors (or q to quit): lizard
Invalid choice. Please enter rock, paper, scissors, or q.
```

Quitting:

```text
Choose rock, paper, or scissors (or q to quit): q
Final score - You: 2 | Computer: 1 | Ties: 1
Goodbye!
```

Required messages and behavior:

- Prompt with `Choose rock, paper, or scissors (or q to quit): `.
- Display `You chose: ...` and `Computer chose: ...`.
- Show one of `You win!`, `Computer wins!`, or `It's a tie!`.
- Show a running score line after every decided round.
- On quit, show the final score and a farewell message.
- Treat `q` as quit; accept it in any letter case if you choose to normalize input.
- Do not award points for ties.

## Suggested Implementation Stages

Build incrementally and test after each stage.

1. **Single round with fixed choices** — hard-code the player and computer choices, print both, and print a result message. Confirm your output format.
2. **Random computer choice** — replace the fixed computer choice with a random selection from the three options. Check that all three outcomes appear over several runs.
3. **Winner logic** — implement the full comparison, including ties. Verify all nine combinations from the rules table.
4. **Loop and scores** — wrap the round in a loop, track player and computer scores, and print the running score after each round.
5. **Input validation and quit** — reject invalid input with a clear message, support `q` to quit, and optionally ask "Play again?" after each round.
6. **Polish** — organize code into functions (for example, getting the player choice, getting the computer choice, deciding the winner, and printing the score), normalize letter case, and make messages consistent.

## Concepts Practiced

- Conditions (`if` / `else`) for deciding the winner.
- Loops for repeated rounds.
- Functions for organizing the game into small pieces.
- Strings: comparing choices and normalizing case.
- Random number generation for the computer's move.
- Input validation, including a quit command.
- Basic program organization and state management with variables.

## Optional Challenges

Once the core game works, try these one at a time:

1. **Best of 3 / best of 5** — end the match when one player reaches the required number of wins, and announce the match winner.
2. **Round statistics** — count and display total rounds played.
3. **Extended totals** — track wins, losses, and draws separately and display them in the final summary.

## Language Notes

- **Python 3:** use the `random` module to select the computer's choice.
- **C11:** use `rand()` (and seed it once with `srand()` and the current time) to select from three options; read input as a string.
- **C++17:** use `<random>` (for example, `std::mt19937` with `std::uniform_int_distribution`) and `std::string` for choices.

In every language, the rules, messages, and scoring must behave the same way. Implement the logic yourself; no solutions are provided here.
