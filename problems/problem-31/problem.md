# Problem 31 — Find Minimum and Maximum

## Problem Statement

Read a count N, then read N whole numbers. Find the smallest and the largest of those numbers. Print the smallest on one line and the largest on another line.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- Print exactly `Minimum: X` on the first line, where X is the smallest value, and exactly `Maximum: Y` on the second line, where Y is the largest value.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
Enter value 1: 3
Enter value 2: -1
Enter value 3: 7
Enter value 4: 0
Enter value 5: 2
Minimum: -1
Maximum: 7
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>42 | Enter the count: 1<br>Enter value 1: 42<br>Minimum: 42<br>Maximum: 42 | Boundary case |
| 4<br>-5<br>-2<br>-9<br>-3 | Enter the count: 4<br>Enter value 1: -5<br>Enter value 2: -2<br>Enter value 3: -9<br>Enter value 4: -3<br>Minimum: -9<br>Maximum: -2 | Normal case |
| 3<br>0<br>0<br>0 | Enter the count: 3<br>Enter value 1: 0<br>Enter value 2: 0<br>Enter value 3: 0<br>Minimum: 0<br>Maximum: 0 | Edge case |
| 4<br>-1000<br>1000<br>0<br>500 | Enter the count: 4<br>Enter value 1: -1000<br>Enter value 2: 1000<br>Enter value 3: 0<br>Enter value 4: 500<br>Minimum: -1000<br>Maximum: 1000 | Boundary case |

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
