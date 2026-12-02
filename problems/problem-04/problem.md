# Problem 04 — Leap Year Checker

## Problem Statement

Read one whole number representing a year. Decide whether it is a leap year. A year is a leap year when it is divisible by 4, except that century years (years divisible by 100) are leap years only when they are also divisible by 400. Print `Leap year` for a leap year and `Not a leap year` otherwise.

## Requirements

- Prompt with `Enter a year: ` before reading the whole number year.
- Print exactly `The year is a leap year.` for a leap year and exactly `The year is not a leap year.` otherwise.
- The input is a single whole number year on one line.
- Apply the calendar rule stated above, including the century-year exception.

## Example Execution

```text
Enter a year: 2024
The year is a leap year.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 2023 | Enter a year: 2023<br>The year is not a leap year. | Normal case |
| 2000 | Enter a year: 2000<br>The year is a leap year. | Boundary case with a century divisible by 400 |
| 1900 | Enter a year: 1900<br>The year is not a leap year. | Edge case with a century not divisible by 400 |
| 4 | Enter a year: 4<br>The year is a leap year. | Boundary case with the smallest leap year |
| 1 | Enter a year: 1<br>The year is not a leap year. | Edge case with the smallest valid year |

## Constraints

- The year is a whole number greater than or equal to 1.

## Concepts Practiced

- Logical operators
- Nested conditions

## Optional Challenge

For the same year, print the number of days in February as a whole number, either 28 or 29, using the same leap-year rule.
