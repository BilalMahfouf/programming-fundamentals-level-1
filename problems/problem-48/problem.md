# Problem 48 — Find a Substring

## Problem Statement

Read a line of text and then a second line containing a pattern. Report the zero-based position where the pattern first appears in the text, or report that it is not found. An empty pattern is found at position 0.

## Requirements

- Print the zero-based index of the first occurrence of the pattern in the text, or `Not found` if it never occurs.
- The input is two lines: the text on the first line and the pattern on the second line.
- The output is a single line containing either a whole number or the exact words `Not found`.
- Search by comparing characters with nested loops rather than using a built-in substring-search shortcut; an empty pattern is found at position 0.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
hello
lo
```

Output:
```text
3
```

## Additional Examples

Here `<br>` separates the two input lines and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| banana<br>ana | 1 | Normal case |
| hello<br>z | Not found | Normal case |
| abc<br>(empty line) | 0 | Boundary case |
| (empty line)<br>a | Not found | Edge case |
| aaaa<br>aa | 0 | Normal case |

## Constraints

- Both lines have a length between 0 and 200 characters (inclusive).
- Each line is basic English text (letters, digits, spaces, and common punctuation); a line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of either string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Nested loops
- Substring search
- Indices

## Optional Challenge

Report every position where the pattern occurs in the text, one position per line in increasing order.
