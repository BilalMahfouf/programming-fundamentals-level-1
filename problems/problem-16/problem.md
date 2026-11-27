# Problem 16 — Count the Digits

## Problem Statement

Write a program that reads an integer and counts how many decimal digits it has. The sign is not a digit, so it is ignored. The number zero counts as having one digit.

## Requirements

- Output the number of decimal digits in the input, ignoring any minus sign.
- The input is a single integer, which may be negative.
- The output is exactly one line containing one integer, with no labels or extra text.
- Count zero as a single digit, and do not count the sign as a digit.

## Example Execution

Input:
```text
12345
```

Output:
```text
5
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | 1 | Boundary case — zero has one digit |
| 7 | 1 | Boundary case — single digit |
| -987 | 3 | Normal case — negative input, sign ignored |
| 100 | 3 | Normal case — digits that are zeros are counted |
| -1000000000 | 10 | Edge case — largest magnitude allowed |

## Constraints

- The input is an integer between -10^9 and 10^9 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- loops
- digit extraction with division/remainder

## Optional Challenge

Count how many of the digits in the input are even, reporting that count on its own line.
