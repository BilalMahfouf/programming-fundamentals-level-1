# Problem 12 — Sum from 1 to N

## Problem Statement

Write a program that reads a positive integer N and calculates the sum of all whole numbers from 1 through N. Build the sum by adding the numbers one at a time. Print only the final sum.

## Requirements

- Output the sum of the integers from 1 through N as a single integer on its own line.
- The input is a single positive integer N.
- The output is exactly one line containing one integer, with no labels or extra text.
- The sum must be built by repeated addition using an accumulator, not by a closed-form formula.

## Example Execution

Input:
```text
5
```

Output:
```text
15
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1 | 1 | Boundary case — smallest allowed value |
| 3 | 6 | Normal case |
| 10 | 55 | Normal case — two-digit input |
| 100 | 5050 | Edge case — larger input |
| 10000 | 50005000 | Edge case — maximum allowed value |

## Constraints

- N is an integer between 1 and 10000 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- accumulator
- loops

## Optional Challenge

Read several values of N, one per line, and print the sum for each one on its own line until the input ends.
