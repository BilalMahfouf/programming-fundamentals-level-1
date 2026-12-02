# Problem 22 — Armstrong Number

## Problem Statement

An Armstrong number is an n-digit number that equals the sum of each of its digits raised to the power n. For example, 153 is Armstrong because 1^3 + 5^3 + 3^3 = 153. Every single-digit number is an Armstrong number. Write a program that checks a given non-negative integer.

## Requirements

- Prompt with `Enter a number: ` and read one non-negative integer.
- Print `The number is an Armstrong number.` if the number equals the sum of its digits raised to that count; otherwise print `The number is not an Armstrong number.`
- Count the digits first, then use that count as the power; treat 0 as a one-digit number.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a number: 153
The number is an Armstrong number.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 370 | Enter a number: 370<br>The number is an Armstrong number. | Normal case |
| 123 | Enter a number: 123<br>The number is not an Armstrong number. | Normal case |
| 9 | Enter a number: 9<br>The number is an Armstrong number. | Boundary case (single digit) |
| 0 | Enter a number: 0<br>The number is an Armstrong number. | Edge case (zero) |
| 1000000 | Enter a number: 1000000<br>The number is not an Armstrong number. | Boundary case (largest input) |

## Constraints

- The input is an integer from 0 to 1000000.
- The input has no sign and no decimal point.
- Solutions must use functions.

## Concepts Practiced

- Digit extraction
- Powers
- Functions

## Optional Challenge

Also report the smallest Armstrong number greater than the given number.
