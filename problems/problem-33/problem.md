# Problem 33 — Reverse an Array

## Problem Statement

Read a count N, then read N whole numbers. Make a second collection that holds the same numbers in reverse order. Then reverse the original collection itself so that it also holds the numbers in reverse order. Print both reversed results.

## Requirements

- First create a second collection holding all the values in reverse order, and print it as `Reversed (copy): ` followed by the values separated by single spaces.
- Then reverse the original collection in place and print it as `Reversed (in place): ` followed by the values separated by single spaces.
- The input starts with a whole number N, followed by N whole numbers, each on its own line; the output is exactly two lines.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5
1
2
3
4
5
```

Output:
```text
Reversed (copy): 5 4 3 2 1
Reversed (in place): 5 4 3 2 1
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 1<br>9 | Reversed (copy): 9<br>Reversed (in place): 9 | Boundary case |
| 4<br>-1<br>-2<br>-3<br>-4 | Reversed (copy): -4 -3 -2 -1<br>Reversed (in place): -4 -3 -2 -1 | Normal case |
| 4<br>7<br>7<br>7<br>7 | Reversed (copy): 7 7 7 7<br>Reversed (in place): 7 7 7 7 | Edge case |
| 3<br>10<br>20<br>30 | Reversed (copy): 30 20 10<br>Reversed (in place): 30 20 10 | Normal case |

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
