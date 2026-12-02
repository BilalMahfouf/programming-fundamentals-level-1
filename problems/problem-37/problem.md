# Problem 37 — Remove Duplicate Elements

## Problem Statement

Read a count N, then read N whole numbers. Keep only the first occurrence of each value and discard later repeats. Print the remaining values in the order in which they first appeared.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- Print exactly `The unique values are:` on its own line, then print the unique values separated by single spaces on the next line, in their original first-appearance order.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- Preserve the original order: a value appears at the position of its first occurrence, and repeated values appear only once.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 8
Enter value 1: 3
Enter value 2: 1
Enter value 3: 3
Enter value 4: 2
Enter value 5: 1
Enter value 6: 4
Enter value 7: 2
Enter value 8: 3
The unique values are:
3 1 2 4
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>5 | Enter the count: 1<br>Enter value 1: 5<br>The unique values are:<br>5 | Boundary case |
| 5<br>7<br>7<br>7<br>7<br>7 | Enter the count: 5<br>Enter value 1: 7<br>Enter value 2: 7<br>Enter value 3: 7<br>Enter value 4: 7<br>Enter value 5: 7<br>The unique values are:<br>7 | Edge case |
| 6<br>-1<br>2<br>-1<br>2<br>0<br>3 | Enter the count: 6<br>Enter value 1: -1<br>Enter value 2: 2<br>Enter value 3: -1<br>Enter value 4: 2<br>Enter value 5: 0<br>Enter value 6: 3<br>The unique values are:<br>-1 2 0 3 | Normal case |
| 5<br>1<br>2<br>3<br>4<br>5 | Enter the count: 5<br>Enter value 1: 1<br>Enter value 2: 2<br>Enter value 3: 3<br>Enter value 4: 4<br>Enter value 5: 5<br>The unique values are:<br>1 2 3 4 5 | Edge case |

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
