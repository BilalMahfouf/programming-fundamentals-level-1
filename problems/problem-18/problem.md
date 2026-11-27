# Problem 18 — Numeric Palindrome

## Problem Statement

A number is a palindrome if it reads the same forwards and backwards. Write a program that reads an integer and checks whether it is a palindrome. The sign is ignored, so -121 is treated the same as 121.

## Requirements

- Output `Palindrome` if the number reads the same forwards and backwards, otherwise output `Not a palindrome`.
- The input is a single integer, which may be negative; its sign is ignored when checking.
- The output is exactly one of those two text strings on its own line, with no other text.
- Ignore a leading minus sign, and treat 0 as a palindrome.

## Example Execution

Input:
```text
121
```

Output:
```text
Palindrome
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | Palindrome | Boundary case — single digit |
| 123 | Not a palindrome | Normal case — different forwards and backwards |
| -121 | Palindrome | Normal case — negative sign ignored |
| 10 | Not a palindrome | Edge case — trailing zero |
| 12321 | Palindrome | Edge case — odd number of digits |

## Constraints

- The input is an integer between -10^9 and 10^9 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- reversing
- comparison

## Optional Challenge

Read several integers, one per line, and print the palindrome result for each one on its own line until the input ends.
