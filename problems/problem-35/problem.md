# Problem 35 — Linear Search

## Problem Statement

Read a count N, then N whole numbers, and then one more whole number called the target. Look for the target among the N numbers starting from the first one and report where it first appears. If it never appears, say so.

## Requirements

- Before reading the count, print exactly `Enter the count: `; before each of the N values, print exactly `Enter value 1: `, `Enter value 2: `, and so on up to `Enter value N: `; before the target, print exactly `Enter the value to search for: `.
- If the target is found, print exactly `Found at index I.`, where I is the zero-based index of its first occurrence.
- If no value matches, print exactly `Not found.`
- The input starts with a whole number N, followed by N whole numbers, each on its own line, and ends with the target whole number.
- Check the values one by one in order and stop at the first match.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter the count: 5
Enter value 1: 10
Enter value 2: 20
Enter value 3: 30
Enter value 4: 40
Enter value 5: 50
Enter the value to search for: 30
Found at index 2.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| 3<br>5<br>5<br>5<br>5 | Enter the count: 3<br>Enter value 1: 5<br>Enter value 2: 5<br>Enter value 3: 5<br>Enter the value to search for: 5<br>Found at index 0. | Edge case |
| 3<br>1<br>2<br>3<br>9 | Enter the count: 3<br>Enter value 1: 1<br>Enter value 2: 2<br>Enter value 3: 3<br>Enter the value to search for: 9<br>Not found. | Normal case |
| 4<br>-1<br>-2<br>-3<br>-4<br>-3 | Enter the count: 4<br>Enter value 1: -1<br>Enter value 2: -2<br>Enter value 3: -3<br>Enter value 4: -4<br>Enter the value to search for: -3<br>Found at index 2. | Normal case |
| 5<br>7<br>8<br>9<br>10<br>11<br>11 | Enter the count: 5<br>Enter value 1: 7<br>Enter value 2: 8<br>Enter value 3: 9<br>Enter value 4: 10<br>Enter value 5: 11<br>Enter the value to search for: 11<br>Found at index 4. | Edge case |
| 1<br>42<br>42 | Enter the count: 1<br>Enter value 1: 42<br>Enter the value to search for: 42<br>Found at index 0. | Boundary case |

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
