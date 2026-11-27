# Problem 23 — Perfect Number

## Problem Statement

A perfect number equals the sum of its proper divisors. Proper divisors are the positive divisors of a number excluding the number itself. For example, 6 is perfect because its proper divisors are 1, 2, and 3, and 1 + 2 + 3 = 6. Write a program that checks a given positive integer.

## Requirements

- Print `Perfect` if the number equals the sum of its proper divisors; otherwise print `Not a perfect number`.
- Read one positive integer from input.
- Output only the exact message, with no extra text.
- Do not count the number itself as a divisor; the number 1 has no proper divisors.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
6
```

Output:
```text
Perfect
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 28 | Perfect | Normal case |
| 12 | Not a perfect number | Normal case |
| 1 | Not a perfect number | Boundary case (smallest input) |
| 496 | Perfect | Normal case |
| 100000 | Not a perfect number | Boundary case (largest input) |

## Constraints

- The input is an integer from 1 to 100000.
- The input has no sign and no decimal point.
- Solutions must use functions.

## Concepts Practiced

- Divisors
- Accumulation
- Functions

## Optional Challenge

Also print how many proper divisors the number has.
