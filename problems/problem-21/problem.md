# Problem 21 — Fibonacci Sequence

## Problem Statement

The Fibonacci sequence starts with 0 and 1, and each following term is the sum of the two terms before it. Write a program that prints the first N terms of this sequence. The number of terms is given by the user.

## Requirements

- Print the first N Fibonacci terms in order, separated by single spaces, on one line.
- Read one integer N from input: the number of terms to print.
- Output exactly N terms, beginning with 0 and then 1, with no extra text.
- N is always at least 1; print nothing after the final term except the normal line ending.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5
```

Output:
```text
0 1 1 2 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 7 | 0 1 1 2 3 5 8 | Normal case |
| 10 | 0 1 1 2 3 5 8 13 21 34 | Normal case |
| 1 | 0 | Boundary case (one term) |
| 2 | 0 1 | Edge case (first two terms) |

## Constraints

- N is an integer from 1 to 50.
- Later terms are larger than a 32-bit integer can store, so choose a numeric type that can hold them.
- Solutions must use functions.

## Concepts Practiced

- Sequences
- Loops
- Functions

## Optional Challenge

Also print the sum of those same N terms on a second line.
