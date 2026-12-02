# Problem 05 — Grade Calculator

## Problem Statement

Read one whole number score. Assign a letter grade to the score. A score of 90 or more earns A, 80 to 89 earns B, 70 to 79 earns C, 60 to 69 earns D, and a score below 60 earns F. When the score is outside the range 0 to 100, print `Invalid score` instead of a letter.

## Requirements

- Prompt with `Enter the score: ` before reading the whole number score.
- Print exactly `The grade is A.`, `The grade is B.`, `The grade is C.`, `The grade is D.`, `The grade is F.`, or `Invalid score.`.
- The input is a single whole number on one line.
- A score outside 0 to 100 must produce `Invalid score.` and no letter.

## Example Execution

```text
Enter the score: 85
The grade is B.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 90 | Enter the score: 90<br>The grade is A. | Boundary case at the start of grade A |
| 59 | Enter the score: 59<br>The grade is F. | Boundary case at the end of grade F |
| 100 | Enter the score: 100<br>The grade is A. | Boundary case at the highest valid score |
| 0 | Enter the score: 0<br>The grade is F. | Edge case at the lowest valid score |
| -1 | Enter the score: -1<br>Invalid score. | Edge case with a score below the valid range |

## Constraints

- The input is a whole number between -100 and 1000 (inclusive).
- Only scores from 0 to 100 (inclusive) are valid.

## Concepts Practiced

- Ranges
- Multiple branches

## Optional Challenge

Print the grade points on a second line: 4 for A, 3 for B, 2 for C, 1 for D, 0 for F, and 0 for an invalid score.
