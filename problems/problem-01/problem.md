# Problem 01 — Even or Odd

## Problem Statement

Read one whole number. Decide whether the number is even or odd. Print the word Even when the number can be divided by two without a remainder, and print the word Odd otherwise.

## Requirements

- Prompt with `Enter a number: ` before reading the whole number.
- Print exactly `The number is even.` for an even number and exactly `The number is odd.` for an odd number.
- The input is a single whole number on one line.
- The output is a single descriptive sentence on one line, printed right after the prompt.

## Example Execution

```text
Enter a number: 7
The number is odd.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 10 | Enter a number: 10<br>The number is even. | Normal case |
| 3 | Enter a number: 3<br>The number is odd. | Normal case |
| 0 | Enter a number: 0<br>The number is even. | Edge case |
| -9 | Enter a number: -9<br>The number is odd. | Boundary case |
| 1000000000 | Enter a number: 1000000000<br>The number is even. | Boundary case |

## Constraints

- The number is a whole number between -1000000000 and 1000000000 (inclusive).

## Concepts Practiced

- Variables
- Integer input
- Remainder operator
- if/else

## Optional Challenge

Read a second whole number on another line and report whether the sum of the two numbers is even or odd, using the same output words.
