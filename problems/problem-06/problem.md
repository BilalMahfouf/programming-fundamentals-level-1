# Problem 06 — Divisibility Checker

## Problem Statement

Read two whole numbers, a and b, one on each line. Determine whether a is exactly divisible by b. When b is zero, division is not possible, so print `Cannot divide by zero`. Otherwise print `Divisible` when a divides evenly by b, and `Not divisible` when it does not.

## Requirements

- Prompt with `Enter the first number: ` and `Enter the second number: ` before reading each whole number.
- Print exactly `The first number is divisible by the second.`, `The first number is not divisible by the second.`, or `Cannot divide by zero.`.
- The input is two whole numbers on separate lines, first a and then b.
- Check for a zero divisor before doing any division-related check.

## Example Execution

```text
Enter the first number: 10
Enter the second number: 2
The first number is divisible by the second.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 7<br>3 | Enter the first number: 7<br>Enter the second number: 3<br>The first number is not divisible by the second. | Normal case |
| 5<br>0 | Enter the first number: 5<br>Enter the second number: 0<br>Cannot divide by zero. | Edge case with a zero divisor |
| -12<br>4 | Enter the first number: -12<br>Enter the second number: 4<br>The first number is divisible by the second. | Boundary case with a negative first number |
| 0<br>9 | Enter the first number: 0<br>Enter the second number: 9<br>The first number is divisible by the second. | Edge case with a zero first number |
| 100<br>-10 | Enter the first number: 100<br>Enter the second number: -10<br>The first number is divisible by the second. | Boundary case with a negative second number |

## Constraints

- The first number is a whole number between -1000000000 and 1000000000 (inclusive).
- The second number is a whole number between -1000000000 and 1000000000 (inclusive) and may be zero.

## Concepts Practiced

- Remainder operator
- Zero-division guard

## Optional Challenge

When the second number is not zero, also print the remainder of the division on a second line as a whole number; print 0 on that line when the second number is zero.
