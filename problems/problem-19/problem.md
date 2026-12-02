# Problem 19 — Prime Number Checker

## Problem Statement

Write a program that reads an integer and checks whether it is prime. A prime number is greater than 1 and divisible only by 1 and by itself. Print the result as one of the two exact strings shown below.

## Requirements

- Prompt with `Enter a number: ` and read a single integer, which may be zero or negative.
- Treat 1, zero, and all negative values as not prime.
- Print `The number is prime.` if the number is greater than 1 and has no divisors other than 1 and itself, otherwise print `The number is not prime.`

## Example Execution

```text
Enter a number: 7
The number is prime.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 2 | Enter a number: 2<br>The number is prime. | Boundary case — smallest prime |
| 1 | Enter a number: 1<br>The number is not prime. | Boundary case — one is not prime |
| -7 | Enter a number: -7<br>The number is not prime. | Normal case — negative values are not prime |
| 9 | Enter a number: 9<br>The number is not prime. | Normal case — divisible by three |
| 0 | Enter a number: 0<br>The number is not prime. | Edge case — zero is not prime |

## Constraints

- The input is an integer between -10^6 and 10^6 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.
- The with-functions approach should define a reusable is_prime(n) helper that returns true/false; this helper is reused in Problem 28.

## Concepts Practiced

- loops
- divisibility
- boolean helper

## Optional Challenge

Print every prime number from 1 through N, one per line, using the same check for each value.
