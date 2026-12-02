# Problem 08 — Triangle Validity Checker

## Problem Statement

Read three positive numbers, one on each line, representing the lengths of three sides. Decide whether these sides can form a triangle. They can form a triangle when the sum of any two sides is greater than the remaining side. Print `Valid triangle` when all three checks pass, and `Invalid triangle` otherwise.

## Requirements

- Prompt with `Enter the first side: `, `Enter the second side: `, and `Enter the third side: ` before reading each side.
- Print exactly `The sides form a valid triangle.` or `The sides do not form a valid triangle.`.
- The input is three positive numbers, one per line.
- All three sums must be strictly greater than the remaining side; equality does not count.

## Example Execution

```text
Enter the first side: 3
Enter the second side: 4
Enter the third side: 5
The sides form a valid triangle.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 5<br>5<br>5 | Enter the first side: 5<br>Enter the second side: 5<br>Enter the third side: 5<br>The sides form a valid triangle. | Normal case |
| 1<br>2<br>3 | Enter the first side: 1<br>Enter the second side: 2<br>Enter the third side: 3<br>The sides do not form a valid triangle. | Edge case where two sides sum to the third |
| 0.1<br>0.1<br>0.1 | Enter the first side: 0.1<br>Enter the second side: 0.1<br>Enter the third side: 0.1<br>The sides form a valid triangle. | Boundary case with the smallest sides |
| 1000<br>1000<br>2000 | Enter the first side: 1000<br>Enter the second side: 1000<br>Enter the third side: 2000<br>The sides do not form a valid triangle. | Boundary case where two sides sum to the third |
| 2<br>3<br>10 | Enter the first side: 2<br>Enter the second side: 3<br>Enter the third side: 10<br>The sides do not form a valid triangle. | Normal case where one side is too long |

## Constraints

- Each side is a number between 0.1 and 1000 (inclusive).

## Concepts Practiced

- Comparisons
- Combined logical conditions

## Optional Challenge

When the sides form a valid triangle, also print on a second line whether it is equilateral (all three sides equal), isosceles (two sides equal), or scalene (all three sides different).
