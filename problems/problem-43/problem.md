# Problem 43 — Reverse a String

## Problem Statement

Read one line of text and print the same characters in reverse order. The last character becomes the first, and the first becomes the last. Spaces and punctuation are treated like any other character.

## Requirements

- Prompt with exactly `Enter a line of text: `, then read one line of text.
- Print exactly `The reversed string is S.`, where S is the input line with its characters in reverse order; for an empty line, print exactly `The reversed string is empty.`.
- Build the result by visiting characters one at a time rather than using a built-in reverse shortcut.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: hello
The reversed string is olleh.
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| abc | Enter a line of text: abc<br>The reversed string is cba. | Normal case |
| a | Enter a line of text: a<br>The reversed string is a. | Boundary case |
| (empty line) | Enter a line of text: <br>The reversed string is empty. | Boundary case |
| Hello, World! | Enter a line of text: Hello, World!<br>The reversed string is !dlroW ,olleH. | Edge case |
| a b c | Enter a line of text: a b c<br>The reversed string is c b a. | Normal case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Indexing
- Manual reversal
- Functions

## Optional Challenge

Read a second line of text and report whether the two lines are reverses of each other.
