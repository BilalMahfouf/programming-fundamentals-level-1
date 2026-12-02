# Problem 02 — Positive, Negative, or Zero

## Problem Statement

Read one whole number. Decide whether it is positive, negative, or zero. Print Positive when the number is greater than zero, Negative when it is less than zero, and Zero when it is exactly zero.

## Requirements

- Prompt with `Enter a number: ` before reading the whole number.
- Print exactly `The number is positive.`, `The number is negative.`, or `The number is zero.`.
- The input is a single whole number on one line.
- The output is a single descriptive sentence on one line, printed right after the prompt.

## Example Execution

```text
Enter a number: -5
The number is negative.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 8 | Enter a number: 8<br>The number is positive. | Normal case |
| 0 | Enter a number: 0<br>The number is zero. | Boundary case |
| -12 | Enter a number: -12<br>The number is negative. | Normal case |
| 1000000000 | Enter a number: 1000000000<br>The number is positive. | Boundary case |
| -1000000000 | Enter a number: -1000000000<br>The number is negative. | Edge case |

## Constraints

- The number is a whole number between -1000000000 and 1000000000 (inclusive).

## Concepts Practiced

- Comparisons
- if/else-if

## Optional Challenge

Read three whole numbers, one on each line, and print how many of them are positive as a single whole number.
