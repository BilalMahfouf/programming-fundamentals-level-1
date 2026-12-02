# Problem 28 — Prime Numbers in a Range

## Problem Statement

Write a program that lists all prime numbers inside an inclusive range. A prime number is a whole number greater than 1 whose only positive divisors are 1 and itself. The range is given as a start and an end, and the primes are printed in increasing order. If the range contains no primes, print nothing.

## Requirements

- Prompt with `Enter the start: ` and read the start, then prompt with `Enter the end: ` and read the end.
- Print `The prime numbers in the range are:` on its own line, then every prime number from start to end, including both ends, one per line in increasing order.
- Reuse the `is_prime(n)` helper introduced in Problem 19 with the same name and behavior: it tells whether n is a prime number.
- If the range has no primes, only the intro line is printed.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the start: 10
Enter the end: 20
The prime numbers in the range are:
11
13
17
19
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>10 | Enter the start: 1<br>Enter the end: 10<br>The prime numbers in the range are:<br>2<br>3<br>5<br>7 | Normal case |
| -5<br>5 | Enter the start: -5<br>Enter the end: 5<br>The prime numbers in the range are:<br>2<br>3<br>5 | Boundary case (negative start) |
| 2<br>2 | Enter the start: 2<br>Enter the end: 2<br>The prime numbers in the range are:<br>2 | Edge case (single-value range) |
| 14<br>16 | Enter the start: 14<br>Enter the end: 16<br>The prime numbers in the range are: | Edge case (no primes) |
| 100<br>110 | Enter the start: 100<br>Enter the end: 110<br>The prime numbers in the range are:<br>101<br>103<br>107<br>109 | Normal case |

## Constraints

- Start and end are integers from -1000 to 100000.
- Start is never greater than end.
- Solutions must use functions.

## Concepts Practiced

- Helper reuse
- Ranges
- Loops

## Optional Challenge

Also print the sum of the primes found on a final line; print 0 when none are found.
