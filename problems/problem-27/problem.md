# Problem 27 — Binary to Decimal

## Problem Statement

Write a program that converts a binary number to its decimal value. A binary number is a line containing only the characters 0 and 1. Each position contributes a power of two: the rightmost position is worth 1, the next one is worth 2, then 4, and so on. If the input contains any other character, print an error message.

## Requirements

- Prompt with `Enter a binary number: ` and read one line containing the binary digits; the line contains no spaces.
- Print `The decimal value is D.`, where D is the decimal value of the binary input.
- Check every character first: if any character is not 0 or 1, print `Invalid input.` instead of a number.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a binary number: 1011
The decimal value is 11.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 11111111 | Enter a binary number: 11111111<br>The decimal value is 255. | Normal case |
| 10101 | Enter a binary number: 10101<br>The decimal value is 21. | Normal case |
| 0 | Enter a binary number: 0<br>The decimal value is 0. | Boundary case (zero) |
| 0010 | Enter a binary number: 0010<br>The decimal value is 2. | Edge case (leading zeros) |
| 102 | Enter a binary number: 102<br>Invalid input. | Edge case (invalid digit) |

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
