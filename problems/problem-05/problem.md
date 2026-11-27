# Problem 05 — Grade Calculator

## Problem Statement

Read one whole number score. Assign a letter grade to the score. A score of 90 or more earns A, 80 to 89 earns B, 70 to 79 earns C, 60 to 69 earns D, and a score below 60 earns F. When the score is outside the range 0 to 100, print `Invalid score` instead of a letter.

## Requirements

- Print exactly `A`, `B`, `C`, `D`, `F`, or `Invalid score`.
- The input is a single whole number on one line.
- The output is a single letter or phrase on one line.
- A score outside 0 to 100 must produce `Invalid score` and no letter.

## Example Execution

Input:
```text
85
```

Output:
```text
B
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 90 | A | Boundary case at the start of grade A |
| 59 | F | Boundary case at the end of grade F |
| 100 | A | Boundary case at the highest valid score |
| 0 | F | Edge case at the lowest valid score |
| -1 | Invalid score | Edge case with a score below the valid range |

## Constraints

- The input is a whole number between -100 and 1000 (inclusive).
- Only scores from 0 to 100 (inclusive) are valid.

## Concepts Practiced

- Ranges
- Multiple branches

## Optional Challenge

Print the grade points on a second line: 4 for A, 3 for B, 2 for C, 1 for D, 0 for F, and 0 for an invalid score.
