# Problem 29 — Digit Frequency

## Problem Statement

Write a program that counts how many times a chosen digit appears inside an integer. The sign of the integer is ignored. For example, the digit 0 appears twice in 1007. Print the count on its own line.

## Requirements

- Prompt with `Enter a number: ` and read the number, then prompt with `Enter the digit to count: ` and read the digit.
- Print `The digit D appears C times.`, where D is the chosen digit and C is the number of times it appears in the number.
- Ignore a leading minus sign on the number; the digit is always between 0 and 9.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a number: 1221
Enter the digit to count: 2
The digit 2 appears 2 times.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1007<br>0 | Enter a number: 1007<br>Enter the digit to count: 0<br>The digit 0 appears 2 times. | Normal case (zero digit) |
| -1234<br>1 | Enter a number: -1234<br>Enter the digit to count: 1<br>The digit 1 appears 1 times. | Normal case (negative number) |
| 0<br>0 | Enter a number: 0<br>Enter the digit to count: 0<br>The digit 0 appears 1 times. | Boundary case (zero number) |
| 12345<br>9 | Enter a number: 12345<br>Enter the digit to count: 9<br>The digit 9 appears 0 times. | Edge case (digit absent) |
| 555555<br>5 | Enter a number: 555555<br>Enter the digit to count: 5<br>The digit 5 appears 6 times. | Edge case (digit repeated) |

## Constraints

- The number is an integer from -10^9 to 10^9, inclusive.
- The digit is an integer from 0 to 9, inclusive.
- Solutions must use functions.

## Concepts Practiced

- Digit scanning
- Counters

## Optional Challenge

Also report how many different digits appear at least once in the number.
