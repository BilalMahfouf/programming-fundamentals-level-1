# Problem 22 — Armstrong Number

## Problem Statement

An Armstrong number is an n-digit number that equals the sum of each of its digits raised to the power n. For example, 153 is Armstrong because 1^3 + 5^3 + 3^3 = 153. Every single-digit number is an Armstrong number. Write a program that checks a given non-negative integer.

## Requirements

- Print `Armstrong` if the number equals that sum of its digits; otherwise print `Not an Armstrong number`.
- Read one non-negative integer from input.
- Output only one of those two exact messages, with no extra text.
- Count the digits first, then use that count as the power; treat 0 as a one-digit number.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
153
```

Output:
```text
Armstrong
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 370 | Armstrong | Normal case |
| 123 | Not an Armstrong number | Normal case |
| 9 | Armstrong | Boundary case (single digit) |
| 0 | Armstrong | Edge case (zero) |
| 1000000 | Not an Armstrong number | Boundary case (largest input) |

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
