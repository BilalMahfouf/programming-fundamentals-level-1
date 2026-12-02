# Problem 32 — Sum and Average of Elements

## Problem Statement

Read a count N, then read N whole numbers. Add them all together and find their average. Print the total on one line and the average on another line with exactly two digits after the decimal point.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- Print exactly `Sum: X` on the first line, where X is the total of all values, and exactly `Average: Y` on the second line, where Y is the average with exactly two digits after the decimal point.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 4
Enter value 1: 10
Enter value 2: 20
Enter value 3: 30
Enter value 4: 40
Sum: 100
Average: 25.00
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>7 | Enter the count: 1<br>Enter value 1: 7<br>Sum: 7<br>Average: 7.00 | Boundary case |
| 3<br>1<br>2<br>2 | Enter the count: 3<br>Enter value 1: 1<br>Enter value 2: 2<br>Enter value 3: 2<br>Sum: 5<br>Average: 1.67 | Normal case |
| 3<br>-1<br>-2<br>-3 | Enter the count: 3<br>Enter value 1: -1<br>Enter value 2: -2<br>Enter value 3: -3<br>Sum: -6<br>Average: -2.00 | Edge case |
| 4<br>0<br>0<br>0<br>0 | Enter the count: 4<br>Enter value 1: 0<br>Enter value 2: 0<br>Enter value 3: 0<br>Enter value 4: 0<br>Sum: 0<br>Average: 0.00 | Edge case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Note: the average is a real number, so dividing the sum by N should keep the decimal part rather than dropping it.
- Solutions must use functions.

## Concepts Practiced

- Accumulators
- Integer versus floating-point division
- Helper functions

## Optional Challenge

Also count how many values are positive and print `Positive count: C` on a third line.
