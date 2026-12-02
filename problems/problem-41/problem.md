# Problem 41 — String Length

## Problem Statement

Read one line of text and report how many characters it contains. Every character counts, including spaces, digits, and punctuation. The count must not include the trailing newline at the end of the line.

## Requirements

- Prompt with exactly `Enter a line of text: `, then read one line of text.
- Print exactly `The string length is N.`, where N is the number of characters in the line.
- Every character counts, including spaces, digits, and punctuation; the trailing newline does not count.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: hello
The string length is 5.
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| abc | Enter a line of text: abc<br>The string length is 3. | Normal case |
| a b c | Enter a line of text: a b c<br>The string length is 5. | Normal case |
| Hello, World! | Enter a line of text: Hello, World!<br>The string length is 13. | Edge case |
| (empty line) | Enter a line of text: <br>The string length is 0. | Boundary case |
| 12345 | Enter a line of text: 12345<br>The string length is 5. | Normal case |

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
