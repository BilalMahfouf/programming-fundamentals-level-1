# Problem 07 — Temperature Converter

## Problem Statement

Read one floating-point number representing a temperature in Celsius. Convert it to Fahrenheit using the formula F = C * 9 / 5 + 32. Print the Fahrenheit temperature with exactly two digits after the decimal point.

## Requirements

- Print the Fahrenheit value with exactly two digits after the decimal point.
- The input is a single decimal number (Celsius) on one line.
- The output is a single decimal number with exactly two digits after the decimal point.
- Print no degree symbol, unit label, or any other text.

## Example Execution

Input:
```text
0
```

Output:
```text
32.00
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 100 | 212.00 | Normal case |
| -40 | -40.00 | Boundary case |
| 37.5 | 99.50 | Normal case with a fractional input |
| -100 | -148.00 | Boundary case |
| 200 | 392.00 | Edge case |

## Constraints

- The Celsius value is a decimal number between -100 and 200 (inclusive).

## Concepts Practiced

- Floating-point arithmetic
- Formatted output

## Optional Challenge

Also print the Kelvin temperature on a second line, found by adding 273.15 to the Celsius value, with exactly two digits after the decimal point.
