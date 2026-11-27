# Problem 06 — Divisibility Checker

## Problem Statement

Read two whole numbers, a and b, one on each line. Determine whether a is exactly divisible by b. When b is zero, division is not possible, so print `Cannot divide by zero`. Otherwise print `Divisible` when a divides evenly by b, and `Not divisible` when it does not.

## Requirements

- Print exactly `Cannot divide by zero`, `Divisible`, or `Not divisible`.
- The input is two whole numbers on separate lines, first a and then b.
- The output is a single phrase on one line.
- Check for a zero divisor before doing any division-related check.

## Example Execution

Input:
```text
10
2
```

Output:
```text
Divisible
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 7<br>3 | Not divisible | Normal case |
| 5<br>0 | Cannot divide by zero | Edge case with a zero divisor |
| -12<br>4 | Divisible | Boundary case with a negative first number |
| 0<br>9 | Divisible | Edge case with a zero first number |
| 100<br>-10 | Divisible | Boundary case with a negative second number |

## Constraints

- The first number is a whole number between -1000000000 and 1000000000 (inclusive).
- The second number is a whole number between -1000000000 and 1000000000 (inclusive) and may be zero.

## Concepts Practiced

- Remainder operator
- Zero-division guard

## Optional Challenge

When the second number is not zero, also print the remainder of the division on a second line as a whole number; print 0 on that line when the second number is zero.
