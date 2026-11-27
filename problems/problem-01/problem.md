# Problem 01 — Even or Odd

## Problem Statement

Read one whole number. Decide whether the number is even or odd. Print the word Even when the number can be divided by two without a remainder, and print the word Odd otherwise.

## Requirements

- Print exactly `Even` for an even number and exactly `Odd` for an odd number.
- The input is a single whole number on one line.
- The output is a single word on one line.
- Print nothing except that word.

## Example Execution

Input:
```text
7
```

Output:
```text
Odd
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 10 | Even | Normal case |
| 3 | Odd | Normal case |
| 0 | Even | Edge case |
| -9 | Odd | Boundary case |
| 1000000000 | Even | Boundary case |

## Constraints

- The number is a whole number between -1000000000 and 1000000000 (inclusive).

## Concepts Practiced

- Variables
- Integer input
- Remainder operator
- if/else

## Optional Challenge

Read a second whole number on another line and report whether the sum of the two numbers is even or odd, using the same output words.
