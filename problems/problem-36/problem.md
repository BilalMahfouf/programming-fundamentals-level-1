# Problem 36 — Second-Largest Element

## Problem Statement

Read a count N, then read N whole numbers. Two values are distinct when they are different numbers, so repeated equal values count only once. Find the second-largest distinct value and print it, or report that there are not enough distinct values.

## Requirements

- Print the second-largest distinct value on its own line, or print exactly `Not enough distinct values` when there are fewer than two distinct values.
- The input starts with a whole number N, followed by N whole numbers, each on its own line; the output is a single line.
- Only values that differ from each other count as distinct; equal values are counted once.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
6
4
1
7
7
3
5
```

Output:
```text
5
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 5<br>1<br>1<br>1<br>1<br>1 | Not enough distinct values | Edge case |
| 5<br>9<br>8<br>8<br>7<br>7 | 8 | Normal case |
| 4<br>-5<br>-1<br>-3<br>-2 | -2 | Boundary case |
| 2<br>10<br>10 | Not enough distinct values | Boundary case |
| 3<br>1000<br>-1000<br>0 | 0 | Boundary case |

## Constraints

- N is a whole number between 2 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Solutions must use functions.

## Concepts Practiced

- Distinct values
- Comparisons
- Edge cases

## Optional Challenge

Also print the largest distinct value on a second line as `Largest: Y`, or omit that line when there are not enough distinct values.
