# Problem 29 — Digit Frequency

## Problem Statement

Write a program that counts how many times a chosen digit appears inside an integer. The sign of the integer is ignored. For example, the digit 0 appears twice in 1007. Print the count on its own line.

## Requirements

- Print the number of times the chosen digit appears in the integer.
- Read two integers from input: the number on the first line and the digit on the second line.
- Ignore a leading minus sign on the number; the digit is always between 0 and 9.
- Output only the count, with no extra text.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
1221
2
```

Output:
```text
2
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1007<br>0 | 2 | Normal case (zero digit) |
| -1234<br>1 | 1 | Normal case (negative number) |
| 0<br>0 | 1 | Boundary case (zero number) |
| 12345<br>9 | 0 | Edge case (digit absent) |
| 555555<br>5 | 6 | Edge case (digit repeated) |

## Constraints

- The number is an integer from -10^9 to 10^9, inclusive.
- The digit is an integer from 0 to 9, inclusive.
- Solutions must use functions.

## Concepts Practiced

- Digit scanning
- Counters

## Optional Challenge

Also report how many different digits appear at least once in the number.
