# Problem 03 — Largest of Three Numbers

## Problem Statement

Read three whole numbers, one on each line. Find the largest of the three values. Print that value on its own line. If two or more numbers are tied for the largest value, print that value once only.

## Requirements

- Print the single largest value as a whole number on one line.
- The input is three whole numbers, one per line.
- The output is one whole number on its own line.
- When the largest value is shared by several numbers, print it only once and print no other text.

## Example Execution

Input:
```text
3
9
5
```

Output:
```text
9
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 10<br>20<br>30 | 30 | Normal case |
| -2<br>-5<br>-1 | -1 | Boundary case with negative numbers |
| 7<br>7<br>2 | 7 | Edge case with a tie for the largest |
| 1<br>1<br>1 | 1 | Edge case with all values tied |
| 0<br>0<br>0 | 0 | Edge case with zeros |

## Constraints

- Each number is a whole number between -1000000000 and 1000000000 (inclusive).

## Concepts Practiced

- Comparisons
- Chained conditions

## Optional Challenge

Also print the smallest of the three numbers on a second line, using the same input values.
