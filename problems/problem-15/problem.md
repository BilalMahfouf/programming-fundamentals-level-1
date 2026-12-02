# Problem 15 — Read a Positive Integer

## Problem Statement

Write a program that asks the user for a positive integer and keeps asking until a valid one is entered. Text that is not a whole number, zero, and negative numbers are all invalid. Once a valid value is entered, print that value.

## Requirements

- Prompt with `Enter a positive integer: ` before every read, including each retry after an invalid entry.
- Reject non-numeric input, zero, and negative values, and prompt again after each rejection.
- Print the validated value as `The positive integer is <value>.`, replacing `<value>` with the accepted integer.

## Example Execution

```text
Enter a positive integer: abc
Enter a positive integer: 0
Enter a positive integer: -5
Enter a positive integer: 8
The positive integer is 8.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| abc<br>12 | Enter a positive integer: abc<br>Enter a positive integer: 12<br>The positive integer is 12. | Normal case — non-numeric input first |
| 0<br>-7<br>3 | Enter a positive integer: 0<br>Enter a positive integer: -7<br>Enter a positive integer: 3<br>The positive integer is 3. | Boundary case — zero and a negative value rejected |
| -1<br>-2<br>1 | Enter a positive integer: -1<br>Enter a positive integer: -2<br>Enter a positive integer: 1<br>The positive integer is 1. | Edge case — smallest accepted value |
| 2.5<br>abc<br>25 | Enter a positive integer: 2.5<br>Enter a positive integer: abc<br>Enter a positive integer: 25<br>The positive integer is 25. | Edge case — decimal text is not an integer and is rejected |
| 100 | Enter a positive integer: 100<br>The positive integer is 100. | Normal case — valid on the first try |

## Constraints

- At least one valid positive integer is eventually entered; the number of invalid entries before it is unlimited.
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.
- The with-functions approach must introduce a reusable input-validation helper equivalent to read_positive(message): it displays a prompt, reads an integer, rejects non-numeric input and values <= 0, keeps prompting until valid, and returns the validated value.

## Concepts Practiced

- input validation
- while loops
- functions with parameters and return values

## Optional Challenge

Extend the validation helper so it also accepts an upper bound and rejects values above that bound.
