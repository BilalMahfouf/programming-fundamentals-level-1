# Problem 16 — Count the Digits

## Problem Statement

Write a program that reads an integer and counts how many decimal digits it has. The sign is not a digit, so it is ignored. The number zero counts as having one digit.

## Requirements

- Prompt with `Enter a number: ` and read a single integer, which may be negative.
- Count the decimal digits, ignoring any minus sign and counting zero as a single digit.
- Print the result as `The number has <count> digits.`, replacing `<count>` with the digit count.

## Example Execution

```text
Enter a number: 12345
The number has 5 digits.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | Enter a number: 0<br>The number has 1 digits. | Boundary case — zero has one digit |
| 7 | Enter a number: 7<br>The number has 1 digits. | Boundary case — single digit |
| -987 | Enter a number: -987<br>The number has 3 digits. | Normal case — negative input, sign ignored |
| 100 | Enter a number: 100<br>The number has 3 digits. | Normal case — digits that are zeros are counted |
| -1000000000 | Enter a number: -1000000000<br>The number has 10 digits. | Edge case — largest magnitude allowed |

## Constraints

- The input is an integer between -10^9 and 10^9 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- loops
- digit extraction with division/remainder

## Optional Challenge

Count how many of the digits in the input are even, reporting that count on its own line.
