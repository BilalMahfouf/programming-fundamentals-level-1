# Problem 28 — Prime Numbers in a Range

## Problem Statement

Write a program that lists all prime numbers inside an inclusive range. A prime number is a whole number greater than 1 whose only positive divisors are 1 and itself. The range is given as a start and an end, and the primes are printed in increasing order. If the range contains no primes, print nothing.

## Requirements

- Print every prime number from start to end, including both ends, one per line in increasing order.
- Read two integers from input: start on the first line and end on the second line.
- Reuse the `is_prime(n)` helper introduced in Problem 19 with the same name and behavior: it tells whether n is a prime number.
- If the range has no primes, produce no output at all.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
10
20
```

Output:
```text
11
13
17
19
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>10 | 2<br>3<br>5<br>7 | Normal case |
| -5<br>5 | 2<br>3<br>5 | Boundary case (negative start) |
| 2<br>2 | 2 | Edge case (single-value range) |
| 14<br>16 | No output | Edge case (no primes) |
| 100<br>110 | 101<br>103<br>107<br>109 | Normal case |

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
