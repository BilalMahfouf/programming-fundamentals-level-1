# Problem 21 — Fibonacci Sequence

## Problem Statement

The Fibonacci sequence starts with 0 and 1, and each following term is the sum of the two terms before it. Write a program that prints the first N terms of this sequence. The number of terms is given by the user.

## Requirements

- Prompt with `Enter the count: ` and read one integer N: the number of terms to print.
- Print `The first N Fibonacci terms are:` on the first line, then the N terms separated by single spaces on the next line.
- Output exactly N terms, beginning with 0 and then 1.
- N is always at least 1.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
The first 5 Fibonacci terms are:
0 1 1 2 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 7 | Enter the count: 7<br>The first 7 Fibonacci terms are:<br>0 1 1 2 3 5 8 | Normal case |
| 10 | Enter the count: 10<br>The first 10 Fibonacci terms are:<br>0 1 1 2 3 5 8 13 21 34 | Normal case |
| 1 | Enter the count: 1<br>The first 1 Fibonacci terms are:<br>0 | Boundary case (one term) |
| 2 | Enter the count: 2<br>The first 2 Fibonacci terms are:<br>0 1 | Edge case (first two terms) |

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
