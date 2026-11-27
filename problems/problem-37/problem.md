# Problem 37 — Remove Duplicate Elements

## Problem Statement

Read a count N, then read N whole numbers. Keep only the first occurrence of each value and discard later repeats. Print the remaining values in the order in which they first appeared.

## Requirements

- Print the unique values separated by single spaces on one line, in their original first-appearance order.
- The input starts with a whole number N, followed by N whole numbers, each on its own line; the output is a single line.
- Preserve the original order: a value appears at the position of its first occurrence, and repeated values appear only once.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
8
3
1
3
2
1
4
2
3
```

Output:
```text
3 1 2 4
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>5 | 5 | Boundary case |
| 5<br>7<br>7<br>7<br>7<br>7 | 7 | Edge case |
| 6<br>-1<br>2<br>-1<br>2<br>0<br>3 | -1 2 0 3 | Normal case |
| 5<br>1<br>2<br>3<br>4<br>5 | 1 2 3 4 5 | Edge case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Note: a collection's capacity may differ from its current number of elements; the collection of unique values can hold fewer values than the original.
- Note: Python lists and C++ vectors can grow as needed, while beginner C arrays have a fixed capacity chosen when they are created.
- Solutions must use functions.

## Concepts Practiced

- Duplicate detection
- Order preservation
- Collection building

## Optional Challenge

Also print how many duplicate entries were removed, as `Duplicates removed: D` on a second line.
