# Problem 40 — Rotate an Array

## Problem Statement

Read a count N, then N whole numbers, then a whole number k. Rotate the collection to the right by k positions: every value moves k positions toward the end, and values that pass the end wrap around to the beginning. The value of k may be larger than N. Print the rotated values.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `; before the rotation amount, print exactly `Enter the number of positions to rotate: `.
- Print exactly `The rotated array is:` on its own line, then print the rotated values separated by single spaces on the next line.
- The input starts with N, followed by N whole numbers each on its own line, and ends with k on its own line.
- Reduce k to an equivalent smaller shift before rotating, because moving every value by N positions leaves the collection unchanged.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
Enter value 1: 1
Enter value 2: 2
Enter value 3: 3
Enter value 4: 4
Enter value 5: 5
Enter the number of positions to rotate: 2
The rotated array is:
4 5 1 2 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 5<br>1<br>2<br>3<br>4<br>5<br>0 | Enter the count: 5<br>Enter value 1: 1<br>Enter value 2: 2<br>Enter value 3: 3<br>Enter value 4: 4<br>Enter value 5: 5<br>Enter the number of positions to rotate: 0<br>The rotated array is:<br>1 2 3 4 5 | Edge case |
| 4<br>10<br>20<br>30<br>40<br>4 | Enter the count: 4<br>Enter value 1: 10<br>Enter value 2: 20<br>Enter value 3: 30<br>Enter value 4: 40<br>Enter the number of positions to rotate: 4<br>The rotated array is:<br>10 20 30 40 | Boundary case |
| 4<br>10<br>20<br>30<br>40<br>5 | Enter the count: 4<br>Enter value 1: 10<br>Enter value 2: 20<br>Enter value 3: 30<br>Enter value 4: 40<br>Enter the number of positions to rotate: 5<br>The rotated array is:<br>40 10 20 30 | Edge case |
| 1<br>7<br>1000 | Enter the count: 1<br>Enter value 1: 7<br>Enter the number of positions to rotate: 1000<br>The rotated array is:<br>7 | Boundary case |
| 3<br>-1<br>-2<br>-3<br>1 | Enter the count: 3<br>Enter value 1: -1<br>Enter value 2: -2<br>Enter value 3: -3<br>Enter the number of positions to rotate: 1<br>The rotated array is:<br>-3 -1 -2 | Normal case |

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
