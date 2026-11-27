# Problem 35 — Linear Search

## Problem Statement

Read a count N, then N whole numbers, and then one more whole number called the target. Look for the target among the N numbers starting from the first one and report where it first appears. If it never appears, say so.

## Requirements

- Print the zero-based index of the first value that equals the target, or print exactly `Not found` if no value matches.
- The input starts with a whole number N, followed by N whole numbers, each on its own line, and ends with the target whole number on its own line.
- Check the values one by one in order and stop at the first match; the output is a single line.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
5
10
20
30
40
50
30
```

Output:
```text
2
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 3<br>5<br>5<br>5<br>5 | 0 | Edge case |
| 3<br>1<br>2<br>3<br>9 | Not found | Normal case |
| 4<br>-1<br>-2<br>-3<br>-4<br>-3 | 2 | Normal case |
| 5<br>7<br>8<br>9<br>10<br>11<br>11 | 4 | Edge case |
| 1<br>42<br>42 | 0 | Boundary case |

## Constraints

- N is a whole number between 1 and 100 (inclusive).
- The target and all values are whole numbers between -1000 and 1000 (inclusive).
- Note: positions are numbered starting from zero, so the first value is at index 0 and the last is at index N-1; no value has an index outside 0 through N-1.
- Solutions must use functions.

## Concepts Practiced

- Linear search
- Indices
- Bounds

## Optional Challenge

Instead report the index of the last value that equals the target, still printing `Not found` when there is no match.
