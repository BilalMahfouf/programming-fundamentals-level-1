# Problem 02 — Positive, Negative, or Zero

## Problem Statement

Read one whole number. Decide whether it is positive, negative, or zero. Print Positive when the number is greater than zero, Negative when it is less than zero, and Zero when it is exactly zero.

## Requirements

- Print exactly `Positive`, `Negative`, or `Zero`.
- The input is a single whole number on one line.
- The output is a single word on one line.
- Print nothing except that word.

## Example Execution

Input:
```text
-5
```

Output:
```text
Negative
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 8 | Positive | Normal case |
| 0 | Zero | Boundary case |
| -12 | Negative | Normal case |
| 1000000000 | Positive | Boundary case |
| -1000000000 | Negative | Edge case |

## Constraints

- The number is a whole number between -1000000000 and 1000000000 (inclusive).

## Concepts Practiced

- Comparisons
- if/else-if

## Optional Challenge

Read three whole numbers, one on each line, and print how many of them are positive as a single whole number.
