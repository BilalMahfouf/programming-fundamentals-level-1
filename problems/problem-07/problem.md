# Problem 07 — Temperature Converter

## Problem Statement

Read one floating-point number representing a temperature in Celsius. Convert it to Fahrenheit using the formula F = C * 9 / 5 + 32. Print the Fahrenheit temperature with exactly two digits after the decimal point.

## Requirements

- Prompt with `Enter the temperature in Celsius: ` before reading the decimal number.
- Print exactly `The temperature in Fahrenheit is X.`, where X is the Fahrenheit value with exactly two digits after the decimal point.
- The input is a single decimal number (Celsius) on one line.
- The output is a single descriptive sentence on one line, printed right after the prompt.

## Example Execution

```text
Enter the temperature in Celsius: 0
The temperature in Fahrenheit is 32.00.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 100 | Enter the temperature in Celsius: 100<br>The temperature in Fahrenheit is 212.00. | Normal case |
| -40 | Enter the temperature in Celsius: -40<br>The temperature in Fahrenheit is -40.00. | Boundary case |
| 37.5 | Enter the temperature in Celsius: 37.5<br>The temperature in Fahrenheit is 99.50. | Normal case with a fractional input |
| -100 | Enter the temperature in Celsius: -100<br>The temperature in Fahrenheit is -148.00. | Boundary case |
| 200 | Enter the temperature in Celsius: 200<br>The temperature in Fahrenheit is 392.00. | Edge case |

## Constraints

- The Celsius value is a decimal number between -100 and 200 (inclusive).

## Concepts Practiced

- Floating-point arithmetic
- Formatted output

## Optional Challenge

Also print the Kelvin temperature on a second line, found by adding 273.15 to the Celsius value, with exactly two digits after the decimal point.
