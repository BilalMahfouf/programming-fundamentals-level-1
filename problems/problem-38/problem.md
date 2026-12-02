# Problem 38 — Bubble Sort

## Problem Statement

Read a count N, then read N whole numbers. Sort them from smallest to largest using bubble sort, a method that repeatedly compares two neighboring values and swaps them when they are in the wrong order. Print the sorted values.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- Print exactly `The sorted values are:` on its own line, then print all values in ascending order separated by single spaces on the next line.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- Implement bubble sort by repeatedly comparing adjacent values and swapping them when needed; do not use a built-in sort.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
Enter value 1: 5
Enter value 2: 1
Enter value 3: 4
Enter value 4: 2
Enter value 5: 3
The sorted values are:
1 2 3 4 5
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>9 | Enter the count: 1<br>Enter value 1: 9<br>The sorted values are:<br>9 | Boundary case |
| 4<br>4<br>4<br>4<br>4 | Enter the count: 4<br>Enter value 1: 4<br>Enter value 2: 4<br>Enter value 3: 4<br>Enter value 4: 4<br>The sorted values are:<br>4 4 4 4 | Edge case |
| 5<br>-1<br>-3<br>-2<br>-5<br>-4 | Enter the count: 5<br>Enter value 1: -1<br>Enter value 2: -3<br>Enter value 3: -2<br>Enter value 4: -5<br>Enter value 5: -4<br>The sorted values are:<br>-5 -4 -3 -2 -1 | Normal case |
| 4<br>10<br>-10<br>0<br>5 | Enter the count: 4<br>Enter value 1: 10<br>Enter value 2: -10<br>Enter value 3: 0<br>Enter value 4: 5<br>The sorted values are:<br>-10 0 5 10 | Normal case |
| 4<br>1<br>2<br>3<br>4 | Enter the count: 4<br>Enter value 1: 1<br>Enter value 2: 2<br>Enter value 3: 3<br>Enter value 4: 4<br>The sorted values are:<br>1 2 3 4 | Edge case |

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
