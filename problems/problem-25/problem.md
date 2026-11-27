# Problem 25 — Largest Digit

## Problem Statement

Write a program that finds the largest decimal digit inside an integer. The sign of the number is ignored. For example, the largest digit in -492 is 9. Print that digit on its own line.

## Requirements

- Print the largest digit as a single number on one line.
- Read one integer from input and ignore a leading minus sign if one is present.
- An input of 0 produces an output of 0.
- Output only the digit, with no extra text.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5837
```

Output:
```text
8
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| -492 | 9 | Normal case (negative number) |
| 999999999 | 9 | Normal case (repeated digit) |
| 0 | 0 | Boundary case (zero) |
| 1000000000 | 1 | Edge case (largest input) |
| -7 | 7 | Edge case (single digit) |

## Constraints

- The input is an integer from -10^9 to 10^9, inclusive.
- A leading minus sign is ignored, so -12 and 12 are treated the same.
- Solutions must use functions.

## Concepts Practiced

- Digit scanning
- Comparisons

## Optional Challenge

Also print the smallest digit on a second line.
