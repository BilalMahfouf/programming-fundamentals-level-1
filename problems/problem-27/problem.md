# Problem 27 — Binary to Decimal

## Problem Statement

Write a program that converts a binary number to its decimal value. A binary number is a line containing only the characters 0 and 1. Each position contributes a power of two: the rightmost position is worth 1, the next one is worth 2, then 4, and so on. If the input contains any other character, print an error message.

## Requirements

- Print the decimal value of the binary input on one line.
- Read one line from input and examine its characters; the line contains no spaces.
- Check every character first: if any character is not 0 or 1, print `Invalid binary number` instead of a number.
- Output only the decimal value or that exact error message, with no extra text.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
1011
```

Output:
```text
11
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 11111111 | 255 | Normal case |
| 10101 | 21 | Normal case |
| 0 | 0 | Boundary case (zero) |
| 0010 | 2 | Edge case (leading zeros) |
| 102 | Invalid binary number | Edge case (invalid digit) |

## Constraints

- The input line is 1 to 31 characters long.
- The line is read as text, not as a decimal number.
- Solutions must use functions.

## Concepts Practiced

- String validation
- Number bases
- Functions

## Optional Challenge

Also print how many of the input characters are 1 on a second line.
