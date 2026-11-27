# Problem 20 — Greatest Common Divisor

## Problem Statement

Write a program that reads two positive integers and finds their greatest common divisor, the largest whole number that divides both of them exactly. Find it by testing candidate divisors one by one. Do not use a built-in library function for this.

## Requirements

- Output the greatest common divisor of the two input numbers as a single integer on its own line.
- The input consists of two positive integers, each on a separate line.
- The output is exactly one line containing one integer, with no labels or extra text.
- Find the result by repeatedly checking candidate divisors; a built-in greatest-common-divisor function is not allowed.

## Example Execution

Input:
```text
12
8
```

Output:
```text
4
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 9<br>6 | 3 | Normal case |
| 7<br>5 | 1 | Edge case — coprime numbers |
| 1<br>100000 | 1 | Boundary case — smallest possible value |
| 17<br>17 | 17 | Normal case — equal prime values |
| 100000<br>100000 | 100000 | Edge case — equal maximum values |

## Constraints

- Each input integer is between 1 and 100000 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.
- The with-functions approach should define a reusable gcd(a, b) helper.

## Concepts Practiced

- loops
- divisors
- helper reuse

## Optional Challenge

Also compute the least common multiple of the two numbers and print it on a second line.
