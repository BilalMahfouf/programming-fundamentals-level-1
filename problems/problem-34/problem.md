# Problem 34 — Count Even and Odd Elements

## Problem Statement

Read a count N, then read N whole numbers. Decide for each number whether it is even or odd and keep two tallies. Print the number of even values on one line and the number of odd values on another line.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- Print exactly `Even: X` on the first line, where X is the number of even values, and exactly `Odd: Y` on the second line, where Y is the number of odd values.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- A value is even when it is divisible by two with no remainder; zero counts as even, and negative values follow the same rule.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
Enter value 1: 1
Enter value 2: 2
Enter value 3: 3
Enter value 4: 4
Enter value 5: 5
Even: 2
Odd: 3
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>0 | Enter the count: 1<br>Enter value 1: 0<br>Even: 1<br>Odd: 0 | Boundary case |
| 3<br>-3<br>-2<br>-1 | Enter the count: 3<br>Enter value 1: -3<br>Enter value 2: -2<br>Enter value 3: -1<br>Even: 1<br>Odd: 2 | Normal case |
| 4<br>2<br>4<br>6<br>8 | Enter the count: 4<br>Enter value 1: 2<br>Enter value 2: 4<br>Enter value 3: 6<br>Enter value 4: 8<br>Even: 4<br>Odd: 0 | Edge case |
| 5<br>1<br>1<br>1<br>1<br>1 | Enter the count: 5<br>Enter value 1: 1<br>Enter value 2: 1<br>Enter value 3: 1<br>Enter value 4: 1<br>Enter value 5: 1<br>Even: 0<br>Odd: 5 | Edge case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Solutions must use functions.

## Concepts Practiced

- Classification
- Counters
- Traversal

## Optional Challenge

Also count how many of the even values are positive and print `Positive even: P` on a third line.
