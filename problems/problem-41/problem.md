# Problem 41 — String Length

## Problem Statement

Read one line of text and report how many characters it contains. Every character counts, including spaces, digits, and punctuation. The count must not include the trailing newline at the end of the line.

## Requirements

- Print the number of characters in the input line, not counting the trailing newline.
- The input is one line of text.
- The output is a single whole number on one line.
- Count every character in the line, including spaces and punctuation.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
hello
```

Output:
```text
5
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| abc | 3 | Normal case |
| a b c | 5 | Normal case |
| Hello, World! | 13 | Edge case |
| (empty line) | 0 | Boundary case |
| 12345 | 5 | Normal case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- String traversal
- Counting

## Optional Challenge

Read a second line of text and report which of the two lines is longer, or whether they have the same length.
