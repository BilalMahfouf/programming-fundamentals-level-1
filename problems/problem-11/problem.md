# Problem 11 — Print Numbers from 1 to N

## Problem Statement

Write a program that prints every whole number from 1 up to a given number N. The numbers must appear in increasing order, each on its own line. Use repetition so the program works for any allowed value of N without writing a separate print statement for every number.

## Requirements

- Prompt with `Enter the count: ` and read a single positive integer N.
- Print the intro line `The numbers from 1 to N are:`, replacing N with the entered value.
- Then print every integer from 1 through N in ascending order, one integer per line.

## Example Execution

```text
Enter the count: 5
The numbers from 1 to 5 are:
1
2
3
4
5
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1 | Enter the count: 1<br>The numbers from 1 to 1 are:<br>1 | Boundary case — smallest allowed value |
| 3 | Enter the count: 3<br>The numbers from 1 to 3 are:<br>1<br>2<br>3 | Normal case |
| 6 | Enter the count: 6<br>The numbers from 1 to 6 are:<br>1<br>2<br>3<br>4<br>5<br>6 | Normal case — larger value |
| 10 | Enter the count: 10<br>The numbers from 1 to 10 are:<br>1<br>2<br>3<br>4<br>5<br>6<br>7<br>8<br>9<br>10 | Edge case — ten numbers |
| 2 | Enter the count: 2<br>The numbers from 1 to 2 are:<br>1<br>2 | Edge case — two numbers |

## Constraints

- N is an integer between 1 and 1000 (inclusive).
- This problem has two solution approaches: one written directly in the main program and one decomposed into meaningful functions.

## Concepts Practiced

- for/while loops
- repetition

## Optional Challenge

Print the numbers in descending order instead, from N down to 1, one per line.
