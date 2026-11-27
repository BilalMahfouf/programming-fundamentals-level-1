# Problem 14 — Factorial

## Problem Statement

Write a program that reads a non-negative integer N and calculates its factorial, written as N!. The factorial is the product of all whole numbers from 1 through N. By definition, the factorial of zero is 1.

## Requirements

- Output N! as a single integer on its own line.
- The input is a single non-negative integer N.
- The output is exactly one line containing one integer, with no labels or extra text.
- Treat 0! as equal to 1.

## Example Execution

Input:
```text
5
```

Output:
```text
120
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | 1 | Boundary case — factorial of zero |
| 1 | 1 | Boundary case — smallest positive value |
| 3 | 6 | Normal case |
| 10 | 3628800 | Edge case — larger value |
| 12 | 479001600 | Edge case — maximum allowed value |

## Constraints

- N is an integer between 0 and 12 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- loops
- multiplication accumulator
- edge case zero

## Optional Challenge

Read N and print the factorials of every integer from 0 through N, one per line, starting with 0!.
