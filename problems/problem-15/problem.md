# Problem 15 — Read a Positive Integer

## Problem Statement

Write a program that asks the user for a positive integer and keeps asking until a valid one is entered. Text that is not a whole number, zero, and negative numbers are all invalid. Once a valid value is entered, print that value.

## Requirements

- Keep prompting until the user enters a valid positive integer, then output that validated integer on its own line.
- The input is a sequence of tokens or lines typed by a user, which may include invalid entries before a valid one.
- The output contains only the validated integer on its own line, with no labels or extra text. Prompts are optional and are not shown in the examples.
- Reject non-numeric input, zero, and negative values, and ask again after each rejection.

## Example Execution

Input:
```text
abc
0
-5
8
```

Output:
```text
8
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| abc<br>12 | 12 | Normal case — non-numeric input first |
| 0<br>-7<br>3 | 3 | Boundary case — zero and a negative value rejected |
| -1<br>-2<br>1 | 1 | Edge case — smallest accepted value |
| 2.5<br>abc<br>25 | 25 | Edge case — decimal text is not an integer and is rejected |
| 100 | 100 | Normal case — valid on the first try |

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
