# Problem 33 — Reverse an Array

## Problem Statement

Read a count N, then read N whole numbers. Make a second collection that holds the same numbers in reverse order. Then reverse the original collection itself so that it also holds the numbers in reverse order. Print both reversed results.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `.
- First create a second collection holding all the values in reverse order, and print it as `Reversed (copy): ` followed by the values separated by single spaces.
- Then reverse the original collection in place and print it as `Reversed (in place): ` followed by the values separated by single spaces.
- The input starts with a whole number N, followed by N whole numbers, each on its own line.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
Enter value 1: 1
Enter value 2: 2
Enter value 3: 3
Enter value 4: 4
Enter value 5: 5
Reversed (copy): 5 4 3 2 1
Reversed (in place): 5 4 3 2 1
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>9 | Enter the count: 1<br>Enter value 1: 9<br>Reversed (copy): 9<br>Reversed (in place): 9 | Boundary case |
| 4<br>-1<br>-2<br>-3<br>-4 | Enter the count: 4<br>Enter value 1: -1<br>Enter value 2: -2<br>Enter value 3: -3<br>Enter value 4: -4<br>Reversed (copy): -4 -3 -2 -1<br>Reversed (in place): -4 -3 -2 -1 | Normal case |
| 4<br>7<br>7<br>7<br>7 | Enter the count: 4<br>Enter value 1: 7<br>Enter value 2: 7<br>Enter value 3: 7<br>Enter value 4: 7<br>Reversed (copy): 7 7 7 7<br>Reversed (in place): 7 7 7 7 | Edge case |
| 3<br>10<br>20<br>30 | Enter the count: 3<br>Enter value 1: 10<br>Enter value 2: 20<br>Enter value 3: 30<br>Reversed (copy): 30 20 10<br>Reversed (in place): 30 20 10 | Normal case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- Each value is a whole number between -1000 and 1000 (inclusive).
- Note: positions in a collection are numbered starting from zero, and because N is read first, the valid indices are 0 through N-1.
- Note: a collection's capacity (how many values it can hold) may differ from its current number of elements; the reversed copy holds exactly as many values as the original.
- Note: Python lists and C++ vectors can grow as needed, while beginner C arrays have a fixed capacity chosen when they are created.
- Solutions must use functions.

## Concepts Practiced

- Copying collections
- Indexing
- In-place updates

## Optional Challenge

Also report whether the collection reads the same forwards and backwards, printing `Palindrome: yes` or `Palindrome: no` on a third line.
