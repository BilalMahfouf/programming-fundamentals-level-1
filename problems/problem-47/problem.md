# Problem 47 — Remove Spaces

## Problem Statement

Read one line of text and print it with every ordinary space removed. Tabs and other whitespace characters are kept. If every character is removed, print an empty line.

## Requirements

- Print the input line with every ordinary space character removed.
- The input is one line of text.
- The output is a single line; if all characters are removed, the output is an empty line.
- Remove only ordinary space characters and keep tabs and other whitespace.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
a b c
```

Output:
```text
abc
```

## Additional Examples

Here `·` marks a space, `<tab>` marks a tab, and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| ··hi··there·· | hithere | Normal case |
| abc | abc | Normal case |
| (empty line) | (empty line) | Boundary case |
| a·b<tab>c | ab<tab>c | Edge case (tabs kept) |
| · | (empty line) | Edge case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Filtering
- Building a new string

## Optional Challenge

Remove only the spaces at the beginning and end of the line, keeping the spaces between words unchanged.
