# Problem 13 — Multiplication Table

## Problem Statement

Write a program that reads a positive integer N and prints its multiplication table. Show the products from N times 1 up to N times 10. Each line must follow the exact format shown in the example, including the spaces and the `x` character.

## Requirements

- Prompt with `Enter a number: ` and read a single positive integer N.
- Print the intro line `The multiplication table for N is:`, replacing N with the entered value.
- Then print exactly 10 lines in the form `N x 1 = [value]` through `N x 10 = [value]`, with the multiplier, the `x` character, an equals sign and the product arranged exactly as in the example execution.

## Example Execution

```text
Enter a number: 7
The multiplication table for 7 is:
7 x 1 = 7
7 x 2 = 14
7 x 3 = 21
7 x 4 = 28
7 x 5 = 35
7 x 6 = 42
7 x 7 = 49
7 x 8 = 56
7 x 9 = 63
7 x 10 = 70
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1 | Enter a number: 1<br>The multiplication table for 1 is:<br>1 x 1 = 1<br>1 x 2 = 2<br>1 x 3 = 3<br>1 x 4 = 4<br>1 x 5 = 5<br>1 x 6 = 6<br>1 x 7 = 7<br>1 x 8 = 8<br>1 x 9 = 9<br>1 x 10 = 10 | Boundary case — smallest allowed value |
| 2 | Enter a number: 2<br>The multiplication table for 2 is:<br>2 x 1 = 2<br>2 x 2 = 4<br>2 x 3 = 6<br>2 x 4 = 8<br>2 x 5 = 10<br>2 x 6 = 12<br>2 x 7 = 14<br>2 x 8 = 16<br>2 x 9 = 18<br>2 x 10 = 20 | Normal case |
| 5 | Enter a number: 5<br>The multiplication table for 5 is:<br>5 x 1 = 5<br>5 x 2 = 10<br>5 x 3 = 15<br>5 x 4 = 20<br>5 x 5 = 25<br>5 x 6 = 30<br>5 x 7 = 35<br>5 x 8 = 40<br>5 x 9 = 45<br>5 x 10 = 50 | Normal case — products with trailing zeros |
| 10 | Enter a number: 10<br>The multiplication table for 10 is:<br>10 x 1 = 10<br>10 x 2 = 20<br>10 x 3 = 30<br>10 x 4 = 40<br>10 x 5 = 50<br>10 x 6 = 60<br>10 x 7 = 70<br>10 x 8 = 80<br>10 x 9 = 90<br>10 x 10 = 100 | Edge case — two-digit input |
| 100 | Enter a number: 100<br>The multiplication table for 100 is:<br>100 x 1 = 100<br>100 x 2 = 200<br>100 x 3 = 300<br>100 x 4 = 400<br>100 x 5 = 500<br>100 x 6 = 600<br>100 x 7 = 700<br>100 x 8 = 800<br>100 x 9 = 900<br>100 x 10 = 1000 | Edge case — maximum allowed value |

## Constraints

- N is an integer between 1 and 100 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- loops
- formatted output

## Optional Challenge

Print the table in reverse order, from `N x 10` down to `N x 1`, keeping the same line format.
