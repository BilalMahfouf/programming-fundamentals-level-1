# Problem 18 — Numeric Palindrome

## Problem Statement

A number is a palindrome if it reads the same forwards and backwards. Write a program that reads an integer and checks whether it is a palindrome. The sign is ignored, so -121 is treated the same as 121.

## Requirements

- Prompt with `Enter a number: ` and read a single integer, which may be negative; ignore its sign when checking.
- Treat 0 as a palindrome.
- Print `The number is a palindrome.` if the number reads the same forwards and backwards, otherwise print `The number is not a palindrome.`

## Example Execution

```text
Enter a number: 121
The number is a palindrome.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | Enter a number: 0<br>The number is a palindrome. | Boundary case — single digit |
| 123 | Enter a number: 123<br>The number is not a palindrome. | Normal case — different forwards and backwards |
| -121 | Enter a number: -121<br>The number is a palindrome. | Normal case — negative sign ignored |
| 10 | Enter a number: 10<br>The number is not a palindrome. | Edge case — trailing zero |
| 12321 | Enter a number: 12321<br>The number is a palindrome. | Edge case — odd number of digits |

## Constraints

- The input is an integer between -10^9 and 10^9 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- reversing
- comparison

## Optional Challenge

Read several integers, one per line, and print the palindrome result for each one on its own line until the input ends.
