# Problem 38 — Bubble Sort

## Problem Statement

Read a count N, then read N whole numbers. Sort them from smallest to largest using bubble sort, a method that repeatedly compares two neighboring values and swaps them when they are in the wrong order. Print the sorted values.

## Requirements

- Print all values in ascending order, separated by single spaces on one line.
- The input starts with a whole number N, followed by N whole numbers, each on its own line; the output is a single line.
- Implement bubble sort by repeatedly comparing adjacent values and swapping them when needed; do not use a built-in sort.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5
5
1
4
2
3
```

Output:
```text
1 2 3 4 5
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>9 | 9 | Boundary case |
| 4<br>4<br>4<br>4<br>4 | 4 4 4 4 | Edge case |
| 5<br>-1<br>-3<br>-2<br>-5<br>-4 | -5 -4 -3 -2 -1 | Normal case |
| 4<br>10<br>-10<br>0<br>5 | -10 0 5 10 | Normal case |
| 4<br>1<br>2<br>3<br>4 | 1 2 3 4 | Edge case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Note: with repeated comparing of neighbors, the amount of work grows roughly with the square of the number of values.
- Solutions must use functions.

## Concepts Practiced

- Nested loops
- Swapping
- Quadratic growth

## Optional Challenge

Also print how many swaps were made, as `Swaps: S` on a second line.
