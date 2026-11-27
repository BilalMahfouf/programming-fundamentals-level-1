# Problem 31 — Find Minimum and Maximum

## Problem Statement

Read a count N, then read N whole numbers. Find the smallest and the largest of those numbers. Print the smallest on one line and the largest on another line.

## Requirements

- Print exactly `Minimum: X` on the first line, where X is the smallest value, and exactly `Maximum: Y` on the second line, where Y is the largest value.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- The output is exactly two lines, one for the minimum and one for the maximum.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5
3
-1
7
0
2
```

Output:
```text
Minimum: -1
Maximum: 7
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>42 | Minimum: 42<br>Maximum: 42 | Boundary case |
| 4<br>-5<br>-2<br>-9<br>-3 | Minimum: -9<br>Maximum: -2 | Normal case |
| 3<br>0<br>0<br>0 | Minimum: 0<br>Maximum: 0 | Edge case |
| 4<br>-1000<br>1000<br>0<br>500 | Minimum: -1000<br>Maximum: 1000 | Boundary case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, so the first value sits at index 0.
- Note: because N is read first, the valid indices of the collection are 0 through N-1.
- Solutions must use functions.

## Concepts Practiced

- Arrays
- Traversal
- Minimum and maximum helpers

## Optional Challenge

Also report the position of the smallest value on a third line as `Minimum index: I`, using zero-based indexing. If the smallest value appears more than once, report its first position.
