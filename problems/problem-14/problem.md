# Problem 14 — Factorial

## Problem Statement

Write a program that reads a non-negative integer N and calculates its factorial, written as N!. The factorial is the product of all whole numbers from 1 through N. By definition, the factorial of zero is 1.

## Requirements

- Prompt with `Enter a number: ` and read a single non-negative integer N.
- Compute N! by multiplying the whole numbers from 1 through N; treat 0! as equal to 1.
- Print the result as `The factorial is <value>.`, replacing `<value>` with the computed factorial.

## Example Execution

```text
Enter a number: 5
The factorial is 120.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | Enter a number: 0<br>The factorial is 1. | Boundary case — factorial of zero |
| 1 | Enter a number: 1<br>The factorial is 1. | Boundary case — smallest positive value |
| 3 | Enter a number: 3<br>The factorial is 6. | Normal case |
| 10 | Enter a number: 10<br>The factorial is 3628800. | Edge case — larger value |
| 12 | Enter a number: 12<br>The factorial is 479001600. | Edge case — maximum allowed value |

## Constraints

- N is an integer between 0 and 12 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- loops
- multiplication accumulator
- edge case zero

## Optional Challenge

Read N and print the factorials of every integer from 0 through N, one per line, starting with 0!.
