# Problem 19 — Prime Number Checker

## Problem Statement

Write a program that reads an integer and checks whether it is prime. A prime number is greater than 1 and divisible only by 1 and by itself. Print the result as one of the two exact strings shown below.

## Requirements

- Output `Prime` if the number is greater than 1 and has no divisors other than 1 and itself, otherwise output `Not a prime`.
- The input is a single integer, which may be zero or negative.
- The output is exactly one of those two text strings on its own line, with no other text.
- Treat 1, zero, and all negative values as not prime.

## Example Execution

Input:
```text
7
```

Output:
```text
Prime
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 2 | Prime | Boundary case — smallest prime |
| 1 | Not a prime | Boundary case — one is not prime |
| -7 | Not a prime | Normal case — negative values are not prime |
| 9 | Not a prime | Normal case — divisible by three |
| 0 | Not a prime | Edge case — zero is not prime |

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
