# Problem 36 — Second-Largest Element

## Problem Statement

Read a count N, then read N whole numbers. Two values are distinct when they are different numbers, so repeated equal values count only once. Find the second-largest distinct value and print it, or report that there are not enough distinct values.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- If there are at least two distinct values, print exactly `The second-largest element is X.`, where X is the second-largest distinct value.
- If there are fewer than two distinct values, print exactly `Not enough distinct values.`
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- Only values that differ from each other count as distinct; equal values are counted once.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 6
Enter value 1: 4
Enter value 2: 1
Enter value 3: 7
Enter value 4: 7
Enter value 5: 3
Enter value 6: 5
The second-largest element is 5.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 5<br>1<br>1<br>1<br>1<br>1 | Enter the count: 5<br>Enter value 1: 1<br>Enter value 2: 1<br>Enter value 3: 1<br>Enter value 4: 1<br>Enter value 5: 1<br>Not enough distinct values. | Edge case |
| 5<br>9<br>8<br>8<br>7<br>7 | Enter the count: 5<br>Enter value 1: 9<br>Enter value 2: 8<br>Enter value 3: 8<br>Enter value 4: 7<br>Enter value 5: 7<br>The second-largest element is 8. | Normal case |
| 4<br>-5<br>-1<br>-3<br>-2 | Enter the count: 4<br>Enter value 1: -5<br>Enter value 2: -1<br>Enter value 3: -3<br>Enter value 4: -2<br>The second-largest element is -2. | Boundary case |
| 2<br>10<br>10 | Enter the count: 2<br>Enter value 1: 10<br>Enter value 2: 10<br>Not enough distinct values. | Boundary case |
| 3<br>1000<br>-1000<br>0 | Enter the count: 3<br>Enter value 1: 1000<br>Enter value 2: -1000<br>Enter value 3: 0<br>The second-largest element is 0. | Boundary case |

## Constraints

- N is a whole number between 2 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Solutions must use functions.

## Concepts Practiced

- Distinct values
- Comparisons
- Edge cases

## Optional Challenge

Also print the largest distinct value on a second line as `Largest: Y`, or omit that line when there are not enough distinct values.
