# Problem 48 — Find a Substring

## Problem Statement

Read a line of text and then a second line containing a pattern. Report the zero-based position where the pattern first appears in the text, or report that it is not found. An empty pattern is found at position 0.

## Requirements

- Prompt with exactly `Enter a line of text: ` and read the text line; then prompt with exactly `Enter the word to find: ` and read the pattern line.
- Print exactly `Found at index I.`, where I is the zero-based index of the first occurrence of the pattern; if it never occurs, print exactly `Not found.`.
- Search by comparing characters with nested loops rather than using a built-in substring-search shortcut; an empty pattern is found at position 0.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: hello
Enter the word to find: lo
Found at index 3.
```

## Additional Examples

Here `<br>` separates the two input lines and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| banana<br>ana | Enter a line of text: banana<br>Enter the word to find: ana<br>Found at index 1. | Normal case |
| hello<br>z | Enter a line of text: hello<br>Enter the word to find: z<br>Not found. | Normal case |
| abc<br>(empty line) | Enter a line of text: abc<br>Enter the word to find: <br>Found at index 0. | Boundary case |
| (empty line)<br>a | Enter a line of text: <br>Enter the word to find: a<br>Not found. | Edge case |
| aaaa<br>aa | Enter a line of text: aaaa<br>Enter the word to find: aa<br>Found at index 0. | Normal case |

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
