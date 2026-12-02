# Problem 20 — Greatest Common Divisor

## Problem Statement

Write a program that reads two positive integers and finds their greatest common divisor, the largest whole number that divides both of them exactly. Find it by testing candidate divisors one by one. Do not use a built-in library function for this.

## Requirements

- Prompt with `Enter the first number: ` and `Enter the second number: ` and read two positive integers.
- Find the greatest common divisor by repeatedly checking candidate divisors; a built-in greatest-common-divisor function is not allowed.
- Print the result as `The GCD is <value>.`, replacing `<value>` with the greatest common divisor.

## Example Execution

```text
Enter the first number: 12
Enter the second number: 8
The GCD is 4.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 9<br>6 | Enter the first number: 9<br>Enter the second number: 6<br>The GCD is 3. | Normal case |
| 7<br>5 | Enter the first number: 7<br>Enter the second number: 5<br>The GCD is 1. | Edge case — coprime numbers |
| 1<br>100000 | Enter the first number: 1<br>Enter the second number: 100000<br>The GCD is 1. | Boundary case — smallest possible value |
| 17<br>17 | Enter the first number: 17<br>Enter the second number: 17<br>The GCD is 17. | Normal case — equal prime values |
| 100000<br>100000 | Enter the first number: 100000<br>Enter the second number: 100000<br>The GCD is 100000. | Edge case — equal maximum values |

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
