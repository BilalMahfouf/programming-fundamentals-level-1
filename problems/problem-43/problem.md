# Problem 43 — Reverse a String

## Problem Statement

Read one line of text and print the same characters in reverse order. The last character becomes the first, and the first becomes the last. Spaces and punctuation are treated like any other character.

## Requirements

- Print the characters of the input line in reverse order.
- The input is one line of text.
- The output is a single line containing the reversed characters.
- Build the result by visiting characters one at a time rather than using a built-in reverse shortcut.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
hello
```

Output:
```text
olleh
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| abc | cba | Normal case |
| a | a | Boundary case |
| (empty line) | (empty line) | Boundary case |
| Hello, World! | !dlroW ,olleH | Edge case |
| a b c | c b a | Normal case |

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
