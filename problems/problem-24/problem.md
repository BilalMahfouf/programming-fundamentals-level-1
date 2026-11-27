# Problem 24 — Sum of Even and Odd Digits

## Problem Statement

Write a program that examines the decimal digits of an integer and adds them in two groups. Even digits go into one sum and odd digits go into another. The sign of the number is ignored. Print both sums.

## Requirements

- Print `Even digit sum: X` on the first line and `Odd digit sum: Y` on the second line.
- Read one integer from input and ignore a leading minus sign if one is present.
- Treat the digit 0 as even.
- Output only these two lines, with no extra text.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
1234
```

Output:
```text
Even digit sum: 6
Odd digit sum: 4
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| -1357 | Even digit sum: 0<br>Odd digit sum: 16 | Normal case (negative number) |
| 2468 | Even digit sum: 20<br>Odd digit sum: 0 | Normal case |
| 0 | Even digit sum: 0<br>Odd digit sum: 0 | Boundary case (zero) |
| -1000000000 | Even digit sum: 0<br>Odd digit sum: 1 | Boundary case (smallest input) |
| 97531 | Even digit sum: 0<br>Odd digit sum: 25 | Edge case (all digits odd) |

## Constraints

- The input is an integer from -10^9 to 10^9, inclusive.
- A leading minus sign is ignored, so -12 and 12 are treated the same.
- Solutions must use functions.

## Concepts Practiced

- Digit classification
- Accumulators

## Optional Challenge

Also print the total of the two sums on a third line.
