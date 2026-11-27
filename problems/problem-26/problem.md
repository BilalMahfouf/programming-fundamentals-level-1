# Problem 26 — Decimal to Binary

## Problem Statement

Write a program that converts a non-negative integer from decimal (base 10) to binary (base 2). The binary form uses only the digits 0 and 1. The number 0 converts to 0. Print the result on one line.

## Requirements

- Print the binary representation of the given number on one line.
- Read one non-negative integer from input.
- Perform the conversion by repeatedly dividing the number by 2 and collecting the remainders; do not use a language's built-in binary conversion.
- Output only the digits 0 and 1, with no extra text or spaces.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
13
```

Output:
```text
1101
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 2 | 10 | Normal case |
| 255 | 11111111 | Normal case |
| 0 | 0 | Boundary case (zero) |
| 1 | 1 | Edge case (smallest non-zero input) |
| 1024 | 10000000000 | Edge case (power of two) |

## Constraints

- The input is an integer from 0 to 10^9, inclusive.
- The input has no sign and no decimal point.
- Solutions must use functions.

## Concepts Practiced

- Number bases
- Repeated division
- Functions

## Optional Challenge

Also print how many binary digits the result has on a second line.
