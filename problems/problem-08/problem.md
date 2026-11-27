# Problem 08 — Triangle Validity Checker

## Problem Statement

Read three positive numbers, one on each line, representing the lengths of three sides. Decide whether these sides can form a triangle. They can form a triangle when the sum of any two sides is greater than the remaining side. Print `Valid triangle` when all three checks pass, and `Invalid triangle` otherwise.

## Requirements

- Print exactly `Valid triangle` or `Invalid triangle`.
- The input is three positive numbers, one per line.
- The output is a single phrase on one line.
- All three sums must be strictly greater than the remaining side; equality does not count.

## Example Execution

Input:
```text
3
4
5
```

Output:
```text
Valid triangle
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 5<br>5<br>5 | Valid triangle | Normal case |
| 1<br>2<br>3 | Invalid triangle | Edge case where two sides sum to the third |
| 0.1<br>0.1<br>0.1 | Valid triangle | Boundary case with the smallest sides |
| 1000<br>1000<br>2000 | Invalid triangle | Boundary case where two sides sum to the third |
| 2<br>3<br>10 | Invalid triangle | Normal case where one side is too long |

## Constraints

- Each side is a number between 0.1 and 1000 (inclusive).

## Concepts Practiced

- Comparisons
- Combined logical conditions

## Optional Challenge

When the sides form a valid triangle, also print on a second line whether it is equilateral (all three sides equal), isosceles (two sides equal), or scalene (all three sides different).
