# Problem 17 — Reverse a Number

## Problem Statement

Write a program that reads an integer and prints its digits in reverse order. Leading zeros in the result are dropped, so 1200 becomes 21. If the input is negative, the reversed value must also be negative; the input zero reverses to 0.

## Requirements

- Prompt with `Enter a number: ` and read a single integer, which may be negative.
- Reverse the digits, dropping leading zeros, keeping the minus sign for negative inputs, and treating zero as `0`.
- Print the result as `The reversed number is <value>.`, replacing `<value>` with the reversed value.

## Example Execution

```text
Enter a number: 1234
The reversed number is 4321.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | Enter a number: 0<br>The reversed number is 0. | Boundary case — zero reverses to zero |
| 5 | Enter a number: 5<br>The reversed number is 5. | Boundary case — single digit stays the same |
| 1200 | Enter a number: 1200<br>The reversed number is 21. | Normal case — leading zeros dropped |
| -56 | Enter a number: -56<br>The reversed number is -65. | Normal case — negative sign preserved |
| -1000 | Enter a number: -1000<br>The reversed number is -1. | Edge case — negative value with trailing zeros |

## Constraints

- The input is an integer between -10^9 and 10^9 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- digit extraction
- accumulator

## Optional Challenge

Print the original number on the first line and its reversed value on the second line.
