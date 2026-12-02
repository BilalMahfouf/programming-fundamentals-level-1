# Problem 09 — Electricity Bill Calculator

## Problem Statement

Read one whole number representing units of electricity used. The rate per unit depends on the number of units: 5 for up to 100 units, 7 for up to 200 units, 9 for up to 500 units, and 11 above 500 units. A single rate applies to all units, not only to the units above a threshold. Multiply the units by the applicable rate to get the bill. Print the bill with exactly two digits after the decimal point.

## Requirements

- Prompt with `Enter the number of units: ` before reading the whole number of units.
- Print exactly `The electricity bill is X.`, where X is the bill with exactly two digits after the decimal point.
- The input is a single whole number of units on one line.
- Choose one rate based on the slab the units fall into and apply it to all units.

## Example Execution

```text
Enter the number of units: 150
The electricity bill is 1050.00.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 0 | Enter the number of units: 0<br>The electricity bill is 0.00. | Edge case with zero units |
| 100 | Enter the number of units: 100<br>The electricity bill is 500.00. | Boundary case at the top of the first slab |
| 101 | Enter the number of units: 101<br>The electricity bill is 707.00. | Boundary case at the start of the second slab |
| 500 | Enter the number of units: 500<br>The electricity bill is 4500.00. | Boundary case at the top of the third slab |
| 10000 | Enter the number of units: 10000<br>The electricity bill is 110000.00. | Boundary case at the largest input |

## Constraints

- The number of units is a whole number between 0 and 10000 (inclusive).

## Concepts Practiced

- Slab-based conditions
- Arithmetic

## Optional Challenge

Also print the rate per unit that was applied on a second line as a whole number with no decimal point.
