# Problem 17 — Reverse a Number

## Problem Statement

Write a program that reads an integer and prints its digits in reverse order. Leading zeros in the result are dropped, so 1200 becomes 21. If the input is negative, the reversed value must also be negative; the input zero reverses to 0.

## Requirements

- Output the digits of the input in reverse order, with leading zeros removed.
- The input is a single integer, which may be negative.
- The output is exactly one line containing one integer, with no labels or extra text.
- Keep the minus sign for negative inputs and output `0` when the input is 0.

## Example Execution

Input:
```text
1234
```

Output:
```text
4321
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | 0 | Boundary case — zero reverses to zero |
| 5 | 5 | Boundary case — single digit stays the same |
| 1200 | 21 | Normal case — leading zeros dropped |
| -56 | -65 | Normal case — negative sign preserved |
| -1000 | -1 | Edge case — negative value with trailing zeros |

## Constraints

- The input is an integer between -10^9 and 10^9 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- digit extraction
- accumulator

## Optional Challenge

Print the original number on the first line and its reversed value on the second line.
