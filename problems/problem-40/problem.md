# Problem 40 — Rotate an Array

## Problem Statement

Read a count N, then N whole numbers, then a whole number k. Rotate the collection to the right by k positions: every value moves k positions toward the end, and values that pass the end wrap around to the beginning. The value of k may be larger than N. Print the rotated values.

## Requirements

- Print the rotated values separated by single spaces on one line.
- The input starts with N, followed by N whole numbers each on its own line, and ends with k on its own line.
- Reduce k to an equivalent smaller shift before rotating, because moving every value by N positions leaves the collection unchanged.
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
2
```

Output:
```text
4 5 1 2 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 5<br>1<br>2<br>3<br>4<br>5<br>0 | 1 2 3 4 5 | Edge case |
| 4<br>10<br>20<br>30<br>40<br>4 | 10 20 30 40 | Boundary case |
| 4<br>10<br>20<br>30<br>40<br>5 | 40 10 20 30 | Edge case |
| 1<br>7<br>1000 | 7 | Boundary case |
| 3<br>-1<br>-2<br>-3<br>1 | -3 -1 -2 | Normal case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- k is a whole number between 0 and 1000 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1; only the remainder of k after division by N changes the result.
- Note: Python lists and C++ vectors can grow as needed, while beginner C arrays have a fixed capacity chosen when they are created.
- Solutions must use functions.

## Concepts Practiced

- Indexing
- Modulo
- In-place or copy rotation

## Optional Challenge

Also print the same collection rotated to the left by k positions as `Left: ` followed by the values on a second line.
