# Problem 58 — Quiz Application

## Problem Statement

Build a short multiple-choice quiz with exactly three general-knowledge questions. Each question offers four options labelled A, B, C, and D. The program reads answers one at a time, reports whether each answer is right, and prints the final score.

## Requirements

- Present these three questions with these exact lines: `Question 1: What is 7 + 5?`, `A. 10`, `B. 11`, `C. 12`, `D. 13`; `Question 2: How many days are in a week?`, `A. 5`, `B. 6`, `C. 7`, `D. 8`; `Question 3: What is the capital of France?`, `A. Berlin`, `B. Madrid`, `C. London`, `D. Paris`.
- The correct answers are C for Question 1, C for Question 2, and D for Question 3.
- Use a menu and a loop so the user can perform multiple operations.
- The answer prompt is the only menu for this quiz, which runs through the three questions in order.
- Divide the program into meaningful functions.
- Validate user input.
- Input is one answer typed at the prompt `Enter answer (A/B/C/D): ` for each question.
- Output is the exact question text, options, prompts, and messages shown in this problem.
- Print `Invalid answer.` and ask again when an answer is not one of A, B, C, or D.
- Print `Correct!` or `Wrong!` immediately after each answered question, then `Score: X/3` at the end.

## Example Execution

```text
Question 1: What is 7 + 5?
A. 10
B. 11
C. 12
D. 13
Enter answer (A/B/C/D): C
Correct!
Question 2: How many days are in a week?
A. 5
B. 6
C. 7
D. 8
Enter answer (A/B/C/D): A
Wrong!
Question 3: What is the capital of France?
A. Berlin
B. Madrid
C. London
D. Paris
Enter answer (A/B/C/D): D
Correct!
Score: 2/3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `C`, `C`, `D` | Question 1: What is 7 + 5?<br>A. 10<br>B. 11<br>C. 12<br>D. 13<br>Enter answer (A/B/C/D): C<br>Correct!<br>Question 2: How many days are in a week?<br>A. 5<br>B. 6<br>C. 7<br>D. 8<br>Enter answer (A/B/C/D): C<br>Correct!<br>Question 3: What is the capital of France?<br>A. Berlin<br>B. Madrid<br>C. London<br>D. Paris<br>Enter answer (A/B/C/D): D<br>Correct!<br>Score: 3/3 | Normal case |
| `A`, `A`, `A` | Question 1: What is 7 + 5?<br>A. 10<br>B. 11<br>C. 12<br>D. 13<br>Enter answer (A/B/C/D): A<br>Wrong!<br>Question 2: How many days are in a week?<br>A. 5<br>B. 6<br>C. 7<br>D. 8<br>Enter answer (A/B/C/D): A<br>Wrong!<br>Question 3: What is the capital of France?<br>A. Berlin<br>B. Madrid<br>C. London<br>D. Paris<br>Enter answer (A/B/C/D): A<br>Wrong!<br>Score: 0/3 | Edge case |
| `E`, `C`, `C`, `D` | Question 1: What is 7 + 5?<br>A. 10<br>B. 11<br>C. 12<br>D. 13<br>Enter answer (A/B/C/D): E<br>Invalid answer.<br>Enter answer (A/B/C/D): C<br>Correct!<br>Question 2: How many days are in a week?<br>A. 5<br>B. 6<br>C. 7<br>D. 8<br>Enter answer (A/B/C/D): C<br>Correct!<br>Question 3: What is the capital of France?<br>A. Berlin<br>B. Madrid<br>C. London<br>D. Paris<br>Enter answer (A/B/C/D): D<br>Correct!<br>Score: 3/3 | Edge case |
| `c`, `C`, `b`, `C`, `D` | Question 1: What is 7 + 5?<br>A. 10<br>B. 11<br>C. 12<br>D. 13<br>Enter answer (A/B/C/D): c<br>Invalid answer.<br>Enter answer (A/B/C/D): C<br>Correct!<br>Question 2: How many days are in a week?<br>A. 5<br>B. 6<br>C. 7<br>D. 8<br>Enter answer (A/B/C/D): b<br>Invalid answer.<br>Enter answer (A/B/C/D): C<br>Correct!<br>Question 3: What is the capital of France?<br>A. Berlin<br>B. Madrid<br>C. London<br>D. Paris<br>Enter answer (A/B/C/D): D<br>Correct!<br>Score: 3/3 | Boundary case |

## Constraints

- The quiz has exactly three questions and each has exactly four options.
- Answers are accepted only as the exact uppercase letters A, B, C, or D; lowercase letters are invalid.
- The score is a whole number from 0 to 3.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Arrays or lists of strings
- Loops
- Comparison
- Functions

## Optional Challenge

After printing the score, show a short message for a perfect score, a passing score of 2, and a score below 2.
