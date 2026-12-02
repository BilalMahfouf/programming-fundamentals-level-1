# Problem 24 — Sum of Even and Odd Digits

## Problem Statement

Write a program that examines the decimal digits of an integer and adds them in two groups. Even digits go into one sum and odd digits go into another. The sign of the number is ignored. Print both sums.

## Requirements

- Prompt with `Enter a number: ` and read one integer, ignoring a leading minus sign if one is present.
- Print `Even digit sum: X` on the first line and `Odd digit sum: Y` on the second line.
- Treat the digit 0 as even.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a number: 1234
Even digit sum: 6
Odd digit sum: 4
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| -1357 | Enter a number: -1357<br>Even digit sum: 0<br>Odd digit sum: 16 | Normal case (negative number) |
| 2468 | Enter a number: 2468<br>Even digit sum: 20<br>Odd digit sum: 0 | Normal case |
| 0 | Enter a number: 0<br>Even digit sum: 0<br>Odd digit sum: 0 | Boundary case (zero) |
| -1000000000 | Enter a number: -1000000000<br>Even digit sum: 0<br>Odd digit sum: 1 | Boundary case (smallest input) |
| 97531 | Enter a number: 97531<br>Even digit sum: 0<br>Odd digit sum: 25 | Edge case (all digits odd) |

## Constraints

- The input is an integer from -10^9 to 10^9, inclusive.
- A leading minus sign is ignored, so -12 and 12 are treated the same.
- Solutions must use functions.

## Concepts Practiced

- Digit classification
- Accumulators

## Optional Challenge

Also print the total of the two sums on a third line.
