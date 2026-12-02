# Problem 47 — Remove Spaces

## Problem Statement

Read one line of text and print it with every ordinary space removed. Tabs and other whitespace characters are kept. If every character is removed, print an empty line.

## Requirements

- Prompt with exactly `Enter a line of text: `, then read one line of text.
- Print exactly `The string without spaces is S.`, where S is the line with every ordinary space removed; when nothing remains, print exactly `The string without spaces is empty.`.
- Remove only ordinary space characters and keep tabs and other whitespace.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: a b c
The string without spaces is abc.
```

## Additional Examples

Here `·` marks a space, `<tab>` marks a tab, and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| ··hi··there·· | Enter a line of text: ··hi··there··<br>The string without spaces is hithere. | Normal case |
| abc | Enter a line of text: abc<br>The string without spaces is abc. | Normal case |
| (empty line) | Enter a line of text: <br>The string without spaces is empty. | Boundary case |
| a·b<tab>c | Enter a line of text: a·b<tab>c<br>The string without spaces is ab<tab>c. | Edge case (tabs kept) |
| · | Enter a line of text: ·<br>The string without spaces is empty. | Edge case |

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
