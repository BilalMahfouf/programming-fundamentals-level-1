# Problem 10 — Discount Calculator

## Problem Statement

Read an original price and a discount percentage on separate lines. The final price is the original price minus the discount percentage of that price. When the original price is negative or the discount percentage is outside the range 0 to 100, print `Invalid input`. Otherwise print the final price with exactly two digits after the decimal point.

## Requirements

- Print the final price with exactly two digits after the decimal point, or exactly `Invalid input`.
- The input is two values on separate lines, first the original price (a decimal number) and then the discount percentage (a number).
- The output is a single decimal number with exactly two digits after the decimal point, or a single phrase.
- Validate both values before computing, and print no other text.

## Example Execution

Input:
```text
100
20
```

Output:
```text
80.00
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 50<br>0 | 50.00 | Boundary case with no discount |
| 200<br>100 | 0.00 | Boundary case with a full discount |
| 99.99<br>10 | 89.99 | Normal case with a fractional price |
| -5<br>10 | Invalid input | Edge case with a negative price |
| 100<br>120 | Invalid input | Edge case with a discount above 100 |

## Constraints

- The original price is a number greater than or equal to 0.
- The discount percentage is a number from 0 to 100 (inclusive).
- Values outside these ranges must still be handled using the `Invalid input` output.

## Concepts Practiced

- Percentages
- Validation
- Formatted output

## Optional Challenge

For valid inputs, also print the amount saved on a second line with exactly two digits after the decimal point.
