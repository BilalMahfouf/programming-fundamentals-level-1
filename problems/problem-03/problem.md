# Problem 03 — Largest of Three Numbers

## Problem Statement

Read three whole numbers, one on each line. Find the largest of the three values. Print that value on its own line. If two or more numbers are tied for the largest value, print that value once only.

## Requirements

- Prompt with `Enter the first number: `, `Enter the second number: `, and `Enter the third number: ` before reading each whole number.
- Print exactly `The largest number is X.`, where X is the largest of the three values as a whole number.
- The input is three whole numbers, one per line.
- When the largest value is shared by several numbers, print the sentence only once.

## Example Execution

```text
Enter the first number: 3
Enter the second number: 9
Enter the third number: 5
The largest number is 9.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 10<br>20<br>30 | Enter the first number: 10<br>Enter the second number: 20<br>Enter the third number: 30<br>The largest number is 30. | Normal case |
| -2<br>-5<br>-1 | Enter the first number: -2<br>Enter the second number: -5<br>Enter the third number: -1<br>The largest number is -1. | Boundary case with negative numbers |
| 7<br>7<br>2 | Enter the first number: 7<br>Enter the second number: 7<br>Enter the third number: 2<br>The largest number is 7. | Edge case with a tie for the largest |
| 1<br>1<br>1 | Enter the first number: 1<br>Enter the second number: 1<br>Enter the third number: 1<br>The largest number is 1. | Edge case with all values tied |
| 0<br>0<br>0 | Enter the first number: 0<br>Enter the second number: 0<br>Enter the third number: 0<br>The largest number is 0. | Edge case with zeros |

## Constraints

- Each number is a whole number between -1000000000 and 1000000000 (inclusive).

## Concepts Practiced

- Comparisons
- Chained conditions

## Optional Challenge

Also print the smallest of the three numbers on a second line, using the same input values.
