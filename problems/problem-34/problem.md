# Problem 34 — Count Even and Odd Elements

## Problem Statement

Read a count N, then read N whole numbers. Decide for each number whether it is even or odd and keep two tallies. Print the number of even values on one line and the number of odd values on another line.

## Requirements

- Print exactly `Even: X` on the first line and exactly `Odd: Y` on the second line.
- The input starts with a whole number N, followed by N whole numbers, each on its own line; the output is exactly two lines.
- A value is even when it is divisible by two with no remainder; zero counts as even, and negative values follow the same rule.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5
1
2
3
4
5
```

Output:
```text
Even: 2
Odd: 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>0 | Even: 1<br>Odd: 0 | Boundary case |
| 3<br>-3<br>-2<br>-1 | Even: 1<br>Odd: 2 | Normal case |
| 4<br>2<br>4<br>6<br>8 | Even: 4<br>Odd: 0 | Edge case |
| 5<br>1<br>1<br>1<br>1<br>1 | Even: 0<br>Odd: 5 | Edge case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Solutions must use functions.

## Concepts Practiced

- Classification
- Counters
- Traversal

## Optional Challenge

Also count how many of the even values are positive and print `Positive even: P` on a third line.
