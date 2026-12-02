# Problem 23 — Perfect Number

## Problem Statement

A perfect number equals the sum of its proper divisors. Proper divisors are the positive divisors of a number excluding the number itself. For example, 6 is perfect because its proper divisors are 1, 2, and 3, and 1 + 2 + 3 = 6. Write a program that checks a given positive integer.

## Requirements

- Prompt with `Enter a number: ` and read one positive integer.
- Print `The number is perfect.` if the number equals the sum of its proper divisors; otherwise print `The number is not perfect.`
- Do not count the number itself as a divisor; the number 1 has no proper divisors.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a number: 6
The number is perfect.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 28 | Enter a number: 28<br>The number is perfect. | Normal case |
| 12 | Enter a number: 12<br>The number is not perfect. | Normal case |
| 1 | Enter a number: 1<br>The number is not perfect. | Boundary case (smallest input) |
| 496 | Enter a number: 496<br>The number is perfect. | Normal case |
| 100000 | Enter a number: 100000<br>The number is not perfect. | Boundary case (largest input) |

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
