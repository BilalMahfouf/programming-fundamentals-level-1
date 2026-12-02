# Problem 39 — Merge Two Arrays

## Problem Statement

Read a count N, then N whole numbers, then a count M, then M whole numbers. Combine the two groups into one collection with all values from the first group first, followed by all values from the second group. Print the combined values.

## Requirements

- Before reading the first count, print exactly `Enter the count: `; before each of the first group's values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- Before reading the second count, print exactly `Enter the second count: `; before each of the second group's values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value M: `.
- Print exactly `The merged array is:` on its own line, then print all N + M values separated by single spaces on the next line, with every value from the first collection before every value from the second collection.
- The input starts with N, followed by N whole numbers each on its own line, then M, followed by M whole numbers each on its own line.
- Preserve the order within each group exactly as it was read.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 3
Enter value 1: 1
Enter value 2: 2
Enter value 3: 3
Enter the second count: 2
Enter value 1: 4
Enter value 2: 5
The merged array is:
1 2 3 4 5
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>7<br>1<br>8 | Enter the count: 1<br>Enter value 1: 7<br>Enter the second count: 1<br>Enter value 1: 8<br>The merged array is:<br>7 8 | Boundary case |
| 3<br>1<br>1<br>1<br>3<br>1<br>1<br>1 | Enter the count: 3<br>Enter value 1: 1<br>Enter value 2: 1<br>Enter value 3: 1<br>Enter the second count: 3<br>Enter value 1: 1<br>Enter value 2: 1<br>Enter value 3: 1<br>The merged array is:<br>1 1 1 1 1 1 | Edge case |
| 2<br>-1<br>-2<br>2<br>-3<br>-4 | Enter the count: 2<br>Enter value 1: -1<br>Enter value 2: -2<br>Enter the second count: 2<br>Enter value 1: -3<br>Enter value 2: -4<br>The merged array is:<br>-1 -2 -3 -4 | Normal case |
| 4<br>10<br>20<br>30<br>40<br>1<br>0 | Enter the count: 4<br>Enter value 1: 10<br>Enter value 2: 20<br>Enter value 3: 30<br>Enter value 4: 40<br>Enter the second count: 1<br>Enter value 1: 0<br>The merged array is:<br>10 20 30 40 0 | Normal case |

## Constraints

- N and M are whole numbers between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions are numbered starting from zero, so the first group uses indices 0 through N-1 and the second group uses indices 0 through M-1.
- Note: a collection's capacity may differ from its current number of elements; the combined collection holds N + M values, which is more than either group alone.
- Note: Python lists and C++ vectors can grow as needed, while beginner C arrays have a fixed capacity chosen when they are created.
- Solutions must use functions.

## Concepts Practiced

- Two collections
- Appending
- Capacity versus size

## Optional Challenge

Also print the total number of values as `Total: T` on a second line.
