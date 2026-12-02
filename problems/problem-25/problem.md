# Problem 25 — Largest Digit

## Problem Statement

Write a program that finds the largest decimal digit inside an integer. The sign of the number is ignored. For example, the largest digit in -492 is 9. Print that digit on its own line.

## Requirements

- Prompt with `Enter a number: ` and read one integer, ignoring a leading minus sign if one is present.
- Print `The largest digit is X.`, where X is the largest decimal digit in the number.
- An input of 0 produces `The largest digit is 0.`.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a number: 5837
The largest digit is 8.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| -492 | Enter a number: -492<br>The largest digit is 9. | Normal case (negative number) |
| 999999999 | Enter a number: 999999999<br>The largest digit is 9. | Normal case (repeated digit) |
| 0 | Enter a number: 0<br>The largest digit is 0. | Boundary case (zero) |
| 1000000000 | Enter a number: 1000000000<br>The largest digit is 1. | Edge case (largest input) |
| -7 | Enter a number: -7<br>The largest digit is 7. | Edge case (single digit) |

## Constraints

- The input is an integer from -10^9 to 10^9, inclusive.
- A leading minus sign is ignored, so -12 and 12 are treated the same.
- Solutions must use functions.

## Concepts Practiced

- Digit scanning
- Comparisons

## Optional Challenge

Also print the smallest digit on a second line.
