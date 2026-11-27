# Problem 04 — Leap Year Checker

## Problem Statement

Read one whole number representing a year. Decide whether it is a leap year. A year is a leap year when it is divisible by 4, except that century years (years divisible by 100) are leap years only when they are also divisible by 400. Print `Leap year` for a leap year and `Not a leap year` otherwise.

## Requirements

- Print exactly `Leap year` or `Not a leap year`.
- The input is a single whole number year on one line.
- The output is a single phrase on one line.
- Apply the calendar rule stated above, including the century-year exception.

## Example Execution

Input:
```text
2024
```

Output:
```text
Leap year
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 2023 | Not a leap year | Normal case |
| 2000 | Leap year | Boundary case with a century divisible by 400 |
| 1900 | Not a leap year | Edge case with a century not divisible by 400 |
| 4 | Leap year | Boundary case with the smallest leap year |
| 1 | Not a leap year | Edge case with the smallest valid year |

## Constraints

- The year is a whole number greater than or equal to 1.

## Concepts Practiced

- Logical operators
- Nested conditions

## Optional Challenge

For the same year, print the number of days in February as a whole number, either 28 or 29, using the same leap-year rule.
