# Problem 12 — Sum from 1 to N

## Problem Statement

Write a program that reads a positive integer N and calculates the sum of all whole numbers from 1 through N. Build the sum by adding the numbers one at a time. Print only the final sum.

## Requirements

- Prompt with `Enter the count: ` and read a single positive integer N.
- Build the sum of the integers from 1 through N by repeated addition using an accumulator, not by a closed-form formula.
- Print the result as `The sum is <sum>.`, replacing `<sum>` with the computed value.

## Example Execution

```text
Enter the count: 5
The sum is 15.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1 | Enter the count: 1<br>The sum is 1. | Boundary case — smallest allowed value |
| 3 | Enter the count: 3<br>The sum is 6. | Normal case |
| 10 | Enter the count: 10<br>The sum is 55. | Normal case — two-digit input |
| 100 | Enter the count: 100<br>The sum is 5050. | Edge case — larger input |
| 10000 | Enter the count: 10000<br>The sum is 50005000. | Edge case — maximum allowed value |

## Constraints

- N is an integer between 1 and 10000 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- accumulator
- loops

## Optional Challenge

Read several values of N, one per line, and print the sum for each one on its own line until the input ends.
